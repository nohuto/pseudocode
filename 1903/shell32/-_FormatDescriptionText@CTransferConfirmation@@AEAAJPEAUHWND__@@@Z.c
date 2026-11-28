/*
 * XREFs of ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B6B90
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B887C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18001C78C (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x1803B38D8 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803B4D88 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803D9120 (-GetStorageProviderDisplayName@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_FormatDescriptionText(CTransferConfirmation *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  va_list v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  const wchar_t **v12; // rax
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  unsigned __int16 *v15; // rbx
  unsigned __int16 **v16; // r8
  int StorageProviderDisplayName; // eax
  int StorageProviderRecycleBinUrl; // eax
  unsigned __int16 *v19; // rax
  unsigned int lpBuffer; // [rsp+20h] [rbp-E0h]
  unsigned int lpBuffera; // [rsp+20h] [rbp-E0h]
  unsigned int lpBufferb; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v24; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-B0h] BYREF
  va_list Arguments; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v28; // [rsp+68h] [rbp-98h]
  const wchar_t *v29; // [rsp+70h] [rbp-90h]
  const wchar_t *v30; // [rsp+78h] [rbp-88h]
  const wchar_t *v31; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v32; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v33; // [rsp+90h] [rbp-70h]
  const wchar_t *v34; // [rsp+98h] [rbp-68h]
  unsigned __int16 v35[40]; // [rsp+A0h] [rbp-60h] BYREF
  char v36[528]; // [rsp+F0h] [rbp-10h] BYREF
  char v37[528]; // [rsp+300h] [rbp+200h] BYREF
  char v38[528]; // [rsp+510h] [rbp+410h] BYREF
  char v39[528]; // [rsp+720h] [rbp+620h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+958h] [rbp+858h]

  DlgItem = GetDlgItem(a2, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  v28 = L"<%2 NULL:NameItem>";
  v29 = L"<%3 NULL:OpText>";
  v30 = L"<%4 NULL:Owner>";
  v31 = L"<%5 NULL:Error>";
  v32 = L"<%6 NULL:Count>";
  v33 = L"<%7 NULL:StorageProviderNameSource>";
  v34 = L"<%8 NULL:StorageProviderrecycleLink>";
  memset_0(v36, 0, 0x208uLL);
  v5 = ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v36, lpBuffer, *((unsigned __int16 **)this + 38));
  v6 = v36;
  if ( !v5 )
    v6 = Arguments;
  Arguments = v6;
  memset_0(v37, 0, 0x208uLL);
  v7 = ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v37, lpBuffera, *((unsigned __int16 **)this + 44));
  v8 = (unsigned __int16 *)v37;
  if ( !v7 )
    v8 = (unsigned __int16 *)v28;
  v28 = v8;
  memset_0(v38, 0, 0x208uLL);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    if ( !(unsigned int)ClipName(
                          a2,
                          *((HFONT *)this + 20),
                          Rect.right - Rect.left,
                          v38,
                          lpBufferb,
                          *((unsigned __int16 **)this + 11)) )
      goto LABEL_11;
    v9 = (unsigned __int16 *)v38;
  }
  else
  {
    v9 = (unsigned __int16 *)v29;
    if ( *((_QWORD *)this + 11) )
      v9 = (unsigned __int16 *)*((_QWORD *)this + 11);
  }
  v29 = v9;
LABEL_11:
  v10 = *((_DWORD *)this + 96);
  v11 = 0;
  if ( v10 )
  {
    v12 = (const wchar_t **)((char *)this + 320);
    while ( !*v12 )
    {
      ++v11;
      v12 += 6;
      if ( v11 >= v10 )
        goto LABEL_17;
    }
    v30 = *v12;
  }
LABEL_17:
  v13 = v31;
  if ( *((_QWORD *)this + 28) )
    v13 = (const wchar_t *)*((_QWORD *)this + 28);
  v14 = *((unsigned int *)this + 15);
  v31 = v13;
  AddCommas64(v14, v35, 0x28u);
  v15 = 0LL;
  v32 = v35;
  v24 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    StorageProviderDisplayName = Windows::Internal::SyncRootHelpers::GetStorageProviderDisplayName(
                                   *((Windows::Internal::SyncRootHelpers **)this + 8),
                                   (struct IShellItem *)&pv,
                                   v16);
    if ( StorageProviderDisplayName == -2147023728 )
      StorageProviderDisplayName = 0;
    if ( StorageProviderDisplayName >= 0 )
    {
      if ( !pv )
        goto LABEL_33;
      if ( (unsigned int)ClipName(
                           a2,
                           *((HFONT *)this + 20),
                           Rect.right - Rect.left,
                           v39,
                           lpBufferb,
                           (unsigned __int16 *)pv) )
      {
        v33 = (unsigned __int16 *)v39;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v24,
          0LL);
        StorageProviderRecycleBinUrl = IShellItem_GetStorageProviderRecycleBinUrl(
                                         *((struct IShellItem **)this + 8),
                                         (LPVOID *)&v24);
        if ( StorageProviderRecycleBinUrl >= 0 )
        {
          v15 = v24;
          v19 = (unsigned __int16 *)v34;
          if ( v24 )
            v19 = v24;
          v34 = v19;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1476LL,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)StorageProviderRecycleBinUrl);
          v15 = v24;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1470LL,
        (__int64)"shell\\shell32\\confirmationui.cpp",
        (const char *)(unsigned int)StorageProviderDisplayName);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
LABEL_33:
  LocalFree(*((HLOCAL *)this + 27));
  FormatMessageW(0x2500u, *((LPCVOID *)this + 24), 0, 0, (LPWSTR)this + 108, 0, &Arguments);
  if ( v15 )
    CoTaskMemFree(v15);
  return 0LL;
}
