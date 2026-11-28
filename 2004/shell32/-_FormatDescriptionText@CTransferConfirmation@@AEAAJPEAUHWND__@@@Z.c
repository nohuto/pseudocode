/*
 * XREFs of ?_FormatDescriptionText@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803EC098
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803EDE50 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180020E94 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x1803E8BE8 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 *     ?IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803EA148 (-IShellItem_GetStorageProviderRecycleBinUrl@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTransferConfirmation::_FormatDescriptionText(CTransferConfirmation *this, HWND a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  va_list v6; // rcx
  int v7; // eax
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  const wchar_t **v12; // rax
  const wchar_t *v13; // rax
  unsigned __int16 *v14; // rbx
  int StorageProviderDisplayName; // eax
  int StorageProviderRecycleBinUrl; // eax
  unsigned __int16 *v17; // rax
  unsigned int lpBuffer; // [rsp+20h] [rbp-E0h]
  unsigned int lpBuffera; // [rsp+20h] [rbp-E0h]
  unsigned int lpBufferb; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-B0h] BYREF
  va_list Arguments; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v26; // [rsp+68h] [rbp-98h]
  const wchar_t *v27; // [rsp+70h] [rbp-90h]
  const wchar_t *v28; // [rsp+78h] [rbp-88h]
  const wchar_t *v29; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v30; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v31; // [rsp+90h] [rbp-70h]
  const wchar_t *v32; // [rsp+98h] [rbp-68h]
  unsigned __int16 v33[40]; // [rsp+A0h] [rbp-60h] BYREF
  char v34[528]; // [rsp+F0h] [rbp-10h] BYREF
  char v35[528]; // [rsp+300h] [rbp+200h] BYREF
  char v36[528]; // [rsp+510h] [rbp+410h] BYREF
  char v37[528]; // [rsp+720h] [rbp+620h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+958h] [rbp+858h]

  DlgItem = GetDlgItem(a2, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  v26 = L"<%2 NULL:NameItem>";
  v27 = L"<%3 NULL:OpText>";
  v28 = L"<%4 NULL:Owner>";
  v29 = L"<%5 NULL:Error>";
  v30 = L"<%6 NULL:Count>";
  v31 = L"<%7 NULL:StorageProviderNameSource>";
  v32 = L"<%8 NULL:StorageProviderrecycleLink>";
  memset_0(v34, 0, 0x208uLL);
  v5 = ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v34, lpBuffer, *((unsigned __int16 **)this + 38));
  v6 = v34;
  if ( !v5 )
    v6 = Arguments;
  Arguments = v6;
  memset_0(v35, 0, 0x208uLL);
  v7 = ClipName(a2, *((HFONT *)this + 20), Rect.right - Rect.left, v35, lpBuffera, *((unsigned __int16 **)this + 44));
  v8 = (unsigned __int16 *)v35;
  if ( !v7 )
    v8 = (unsigned __int16 *)v26;
  v26 = v8;
  memset_0(v36, 0, 0x208uLL);
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    if ( !(unsigned int)ClipName(
                          a2,
                          *((HFONT *)this + 20),
                          Rect.right - Rect.left,
                          v36,
                          lpBufferb,
                          *((unsigned __int16 **)this + 11)) )
      goto LABEL_11;
    v9 = (unsigned __int16 *)v36;
  }
  else
  {
    v9 = (unsigned __int16 *)v27;
    if ( *((_QWORD *)this + 11) )
      v9 = (unsigned __int16 *)*((_QWORD *)this + 11);
  }
  v27 = v9;
LABEL_11:
  v10 = 0;
  v11 = *((_DWORD *)this + 96);
  if ( v11 )
  {
    v12 = (const wchar_t **)((char *)this + 320);
    while ( !*v12 )
    {
      ++v10;
      v12 += 6;
      if ( v10 >= v11 )
        goto LABEL_17;
    }
    v28 = *v12;
  }
LABEL_17:
  v13 = v29;
  if ( *((_QWORD *)this + 28) )
    v13 = (const wchar_t *)*((_QWORD *)this + 28);
  v29 = v13;
  AddCommas64(*((unsigned int *)this + 15), v33, 0x28u);
  v30 = v33;
  v14 = 0LL;
  v22 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(*((_QWORD *)this + 8), &pv);
    if ( StorageProviderDisplayName == -2147023728 )
      StorageProviderDisplayName = 0;
    if ( StorageProviderDisplayName >= 0 )
    {
      if ( pv
        && (unsigned int)ClipName(
                           a2,
                           *((HFONT *)this + 20),
                           Rect.right - Rect.left,
                           v37,
                           lpBufferb,
                           (unsigned __int16 *)pv) )
      {
        v31 = (unsigned __int16 *)v37;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v22,
          0LL);
        StorageProviderRecycleBinUrl = IShellItem_GetStorageProviderRecycleBinUrl(
                                         *((struct IShellItem **)this + 8),
                                         (LPVOID *)&v22);
        if ( StorageProviderRecycleBinUrl >= 0 )
        {
          v17 = (unsigned __int16 *)v32;
          v14 = v22;
          if ( v22 )
            v17 = v22;
          v32 = v17;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1476LL,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)StorageProviderRecycleBinUrl);
          v14 = v22;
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
  LocalFree(*((HLOCAL *)this + 27));
  FormatMessageW(0x2500u, *((LPCVOID *)this + 24), 0, 0, (LPWSTR)this + 108, 0, &Arguments);
  if ( v14 )
    CoTaskMemFree(v14);
  return 0LL;
}
