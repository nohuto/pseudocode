/*
 * XREFs of ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180009C3C
 * Callers:
 *     ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180006E00 (-_EffectFromFolder@CFSDropTarget@@AEAAKXZ.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800092D4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180009CBC (-IsRemovableDevicePath@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_IsSlowTarget(IUnknown **this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)DisplayNameOfFolder(this[5], 0x8000u, pszPath) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)IsRemovableDevicePath(pszPath) )
  {
    return 1;
  }
  return v1;
}
