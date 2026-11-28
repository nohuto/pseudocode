/*
 * XREFs of ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803361A0
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18030C7E8 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180343E44 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180343808 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x180352858 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     HIDA_FillFindData @ 0x1803532C4 (HIDA_FillFindData.c)
 *     ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x180457B3C (-HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x1804580B8 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804581B8 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18045827C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyMultipleFileAttributes(CFilePropSheetPage *this)
{
  unsigned int v2; // edi
  unsigned int i; // esi
  LONG v4; // ecx
  IUnknown *v5; // rcx
  HWND v6; // r8
  int v7; // eax
  __int64 v8; // xmm1_8
  int v10; // [rsp+30h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-18h] BYREF
  LPCVOID dwItem1; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  if ( !(unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    return v2;
  v10 = 0;
  v2 = 1;
  dwItem1 = 0LL;
  for ( i = 0; ; ++i )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&dwItem1,
      0LL);
    if ( !(unsigned int)HIDA_FillFindData(
                          *(_QWORD *)(*((_QWORD *)this + 161) + 640LL),
                          i,
                          &dwItem1,
                          (char *)this + 64,
                          1) )
      break;
    if ( (unsigned int)CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(this) )
    {
      v2 = 0;
      break;
    }
    if ( *((_DWORD *)this + 324) && (*((_BYTE *)this + 64) & 0x10) != 0 )
    {
      v2 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, (const unsigned __int16 *)dwItem1);
      v4 = 4096;
LABEL_12:
      SHChangeNotify(v4, 5u, dwItem1, 0LL);
      continue;
    }
    v5 = (IUnknown *)*((_QWORD *)this + 6);
    phwnd = 0LL;
    IUnknown_GetWindow(v5, &phwnd);
    v6 = phwnd;
    if ( !phwnd )
    {
      v6 = (HWND)*((_QWORD *)this + 171);
      phwnd = v6;
    }
    v2 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, (PCWSTR)dwItem1, v6, &v10);
    if ( v10 )
    {
      v4 = 0x2000;
      goto LABEL_12;
    }
  }
  CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    v7 = *((_DWORD *)this + 339);
    v8 = *(_QWORD *)((char *)this + 1348);
    *(_OWORD *)((char *)this + 1304) = *(_OWORD *)((char *)this + 1332);
    *((_QWORD *)this + 165) = v8;
    *((_DWORD *)this + 332) = v7;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( dwItem1 )
    CoTaskMemFree((LPVOID)dwItem1);
  return v2;
}
