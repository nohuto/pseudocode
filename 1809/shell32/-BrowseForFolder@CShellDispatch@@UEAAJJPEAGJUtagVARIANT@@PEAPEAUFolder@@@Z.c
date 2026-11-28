/*
 * XREFs of ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805000D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     SHBrowseForFolderW @ 0x18025C4B0 (SHBrowseForFolderW.c)
 *     ?_GetWindow@CShellDispatch@@IEAAPEAUHWND__@@XZ @ 0x180501514 (-_GetWindow@CShellDispatch@@IEAAPEAUHWND__@@XZ.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x1805018F0 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18050308C (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     VariantToIDList @ 0x180539300 (VariantToIDList.c)
 */

__int64 __fastcall CShellDispatch::BrowseForFolder(
        CShellDispatch *this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        struct tagVARIANT *a5,
        struct Folder **a6)
{
  HWND v8; // rbp
  signed int SafeForScripting; // ebx
  const struct _ITEMIDLIST_RELATIVE *v12; // rax
  const struct _ITEMIDLIST_RELATIVE *v13; // rbp
  struct _browseinfoW bi; // [rsp+30h] [rbp-88h] BYREF

  v8 = (HWND)a2;
  if ( !a6 )
    return 2147942487LL;
  *a6 = 0LL;
  SafeForScripting = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    memset_0(&bi, 0, sizeof(bi));
    bi.lpszTitle = a3;
    if ( (_DWORD)v8 )
      bi.hwndOwner = v8;
    else
      bi.hwndOwner = CShellDispatch::_GetWindow(this);
    bi.ulFlags = a4 | 0x440;
    VariantToIDList(a5, &bi.pidlRoot);
    v12 = (const struct _ITEMIDLIST_RELATIVE *)SHBrowseForFolderW(&bi);
    v13 = v12;
    if ( v12 )
    {
      SafeForScripting = CFolder_Create(0LL, v12, 0LL, &GUID_bbcbde60_c3ff_11ce_8350_444553540000, (void **)a6);
      if ( SafeForScripting >= 0 )
      {
        IUnknown_SetSite((IUnknown *)*a6, *((IUnknown **)this + 9));
        if ( *((_DWORD *)this + 4) )
          SafeForScripting = MakeSafeForScripting((struct IUnknown **)a6);
      }
      CoTaskMemFree(v13);
    }
    else
    {
      SafeForScripting = 1;
    }
    CoTaskMemFree((LPVOID)bi.pidlRoot);
  }
  return (unsigned int)SafeForScripting;
}
