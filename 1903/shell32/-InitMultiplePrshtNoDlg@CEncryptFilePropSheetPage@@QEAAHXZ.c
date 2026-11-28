/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18030CAAC
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18030D048 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180035AA4 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetFileInfoW @ 0x1800407FC (SHGetFileInfoW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRestricted @ 0x18005B9E0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     GetVolumeFlags @ 0x18024FAC8 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803523F0 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180352D18 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x180353AC4 (HIDA_FillFindData.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  BOOL v2; // r12d
  BOOL v3; // r15d
  unsigned int v4; // r14d
  unsigned int v5; // r13d
  int v6; // esi
  unsigned int i; // edi
  DWORD FileAttributesW; // eax
  unsigned int *v9; // rax
  UINT v10; // r9d
  const WCHAR *v11; // rcx
  __int64 v12; // xmm1_8
  int v13; // eax
  LPCWSTR lpFileName[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v17[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  lpFileName[0] = 0LL;
  memset_0(String1, 0, 0x208uLL);
  memset_0(v17, 0, 0x208uLL);
  v2 = 1;
  v3 = 0;
  v4 = 0;
  v5 = -1;
  v6 = -1;
  for ( i = 0; ; ++i )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), i, lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName[0]);
    v5 &= FileAttributesW;
    v4 |= FileAttributesW;
    if ( !v3 )
    {
      v9 = (unsigned int *)GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
      v11 = 0LL;
      if ( v9 && (i == -1 || i < *v9) )
        v11 = (const WCHAR *)((char *)v9 + v9[i + 2]);
      SHGetFileInfoW(v11, 0, &psfi, v10, 0x408u);
      if ( String1[0] )
        v3 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v6 &= GetVolumeFlags((char *)lpFileName[0], (LPWSTR)this + 594, 0x30u);
    if ( v2 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName[0]);
      if ( v17[0] )
        v2 = lstrcmpiW(v17, lpFileName[0]) == 0;
      else
        StringCchCopyW((char *)v17, 260LL, (char *)lpFileName[0]);
    }
  }
  if ( (v6 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *((_BYTE *)this + 40) = 1;
  if ( (v6 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
  if ( (v6 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  if ( (v4 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v5, v4);
  v12 = *((_QWORD *)this + 165);
  v13 = *((_DWORD *)this + 332);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = v12;
  *((_DWORD *)this + 339) = v13;
  if ( v2 )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)this + 3,
      (__int64)v17);
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  if ( lpFileName[0] )
    CoTaskMemFree((LPVOID)lpFileName[0]);
  return 1LL;
}
