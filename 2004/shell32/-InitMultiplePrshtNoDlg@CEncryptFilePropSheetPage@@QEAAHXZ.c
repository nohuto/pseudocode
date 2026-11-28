/*
 * XREFs of ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18033EACC
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18033F064 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180009948 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetFileInfoW @ 0x18006F12C (SHGetFileInfoW.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18009DDBC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     GetVolumeFlags @ 0x180275FA0 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x180384F30 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x180385874 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x1803866C8 (HIDA_FillFindData.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(CEncryptFilePropSheetPage *this)
{
  UINT v2; // esi
  BOOL v3; // r15d
  BOOL v4; // r12d
  unsigned int v5; // r14d
  unsigned int v6; // r13d
  int v7; // edi
  DWORD FileAttributesW; // eax
  const struct _IDA *v9; // rax
  const WCHAR *IDListPtr; // rax
  UINT v11; // r9d
  __int64 v12; // r8
  const char *v13; // r9
  LPCWSTR lpFileName[2]; // [rsp+38h] [rbp-D0h] BYREF
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR v17[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR String1[264]; // [rsp+518h] [rbp+410h] BYREF

  v2 = 0;
  lpFileName[0] = 0LL;
  memset_0(String1, 0, 0x208uLL);
  memset_0(v17, 0, 0x208uLL);
  v3 = 0;
  v4 = 1;
  v5 = 0;
  v6 = -1;
  v7 = -1;
  while ( 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)lpFileName,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 161) + 640LL), v2, lpFileName, 0LL, 0) )
      break;
    FileAttributesW = GetFileAttributesW(lpFileName[0]);
    v6 &= FileAttributesW;
    v5 |= FileAttributesW;
    if ( !v3 )
    {
      v9 = (const struct _IDA *)GlobalLock(*(HGLOBAL *)(*((_QWORD *)this + 161) + 640LL));
      IDListPtr = (const WCHAR *)IDA_GetIDListPtr(v9, v2);
      SHGetFileInfoW(IDListPtr, 0, &psfi, v11, 0x408u);
      if ( String1[0] )
        v3 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v7 &= GetVolumeFlags((char *)lpFileName[0], (LPWSTR)this + 594, 0x30u);
    if ( v4 )
    {
      PathRemoveFileSpecW((LPWSTR)lpFileName[0]);
      if ( v17[0] )
        v4 = lstrcmpiW(v17, lpFileName[0]) == 0;
      else
        StringCchCopyW((char *)v17, 260LL, (char *)lpFileName[0]);
    }
    ++v2;
  }
  if ( (v7 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
    *((_BYTE *)this + 40) = 1;
  if ( (v7 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 1;
  if ( (v7 & 0x40) != 0 )
    *((_DWORD *)this + 11) = 1;
  if ( (v5 & 0x10) != 0 )
    *((_DWORD *)this + 325) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(this, v6, v5);
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
  *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
  *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
  if ( v4 )
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (void **)this + 3,
      (char *)v17,
      v12,
      v13);
  CFilePropSheetPage::_UpdateSizeField(this, 0LL);
  if ( lpFileName[0] )
    CoTaskMemFree((LPVOID)lpFileName[0]);
  return 1LL;
}
