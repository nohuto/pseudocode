/*
 * XREFs of ?GetWindow@CExplorerBrowser@@UEAAJPEAPEAUHWND__@@@Z @ 0x180108CE0
 * Callers:
 *     ?GetWindow@CExplorerBrowser@@WHA@EAAJPEAPEAUHWND__@@@Z @ 0x1801254F0 (-GetWindow@CExplorerBrowser@@WHA@EAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindow@CExplorerBrowser@@WLI@EAAJPEAPEAUHWND__@@@Z @ 0x180125500 (-GetWindow@CExplorerBrowser@@WLI@EAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetWindow(CExplorerBrowser *this, HWND *a2)
{
  HWND v2; // r8
  __int64 result; // rax
  HWND v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 33);
  result = 2147500037LL;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v4 = (HWND)*((_QWORD *)this + 32);
    if ( !v4 )
      return result;
    *a2 = v4;
  }
  return 0LL;
}
