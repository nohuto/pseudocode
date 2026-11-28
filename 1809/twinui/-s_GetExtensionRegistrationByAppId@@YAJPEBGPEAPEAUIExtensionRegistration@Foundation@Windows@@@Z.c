/*
 * XREFs of ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1803535E0
 * Callers:
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x1803533F0 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z @ 0x180353548 (-s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18040AFC0 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x18040B640 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall s_GetExtensionRegistrationByAppId(
        PCWSTR pszItem,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  const struct _tagpropertykey *v4; // rdx
  unsigned __int16 *v5; // rdx
  int v6; // edi
  unsigned int i; // esi
  void *v8; // rbx
  int AppIdForExtensionListItem; // eax
  void *v10; // rbx
  unsigned __int16 *v11; // rax
  int v12; // r8d
  int v13; // ecx
  unsigned __int16 *v15; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+48h] BYREF
  struct IExtensionListItem *v18; // [rsp+90h] [rbp+50h] BYREF
  void *v19; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  CoTaskMemFree(0LL);
  s_GetAppStringProperty(pszItem, v4, &v15);
  v19 = 0LL;
  if ( v15 && *v15 )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
    v5 = v15;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
    v5 = 0LL;
  }
  v6 = CExtensionList::CreateInstance(L"Windows.Search", v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v19);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v17);
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      for ( i = 0; i < v17; ++i )
      {
        v8 = v19;
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
               &v18) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          AppIdForExtensionListItem = GetAppIdForExtensionListItem(v18, (unsigned __int16 **)&pv);
          v10 = pv;
          if ( AppIdForExtensionListItem >= 0 )
          {
            v11 = (unsigned __int16 *)pv;
            do
            {
              v12 = *(unsigned __int16 *)((char *)v11 + (char *)pszItem - (_BYTE *)pv);
              v13 = *v11 - v12;
              if ( v13 )
                break;
              ++v11;
            }
            while ( v12 );
            if ( !v13 )
            {
              v6 = (*(__int64 (__fastcall **)(struct IExtensionListItem *, struct Windows::Foundation::IExtensionRegistration **))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     a2);
              CoTaskMemFree(v10);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              break;
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v19);
  CoTaskMemFree(v15);
  return (unsigned int)v6;
}
