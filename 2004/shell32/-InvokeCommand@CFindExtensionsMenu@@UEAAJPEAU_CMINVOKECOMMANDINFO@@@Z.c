/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802AC190
 * Callers:
 *     <none>
 * Callees:
 *     ICI2ICIX @ 0x18009D684 (ICI2ICIX.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1800A5C30 (HDXA_LetHandlerProcessCommandEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x1802AC9BC (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::InvokeCommand(HDSA *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int lpVerb; // edx
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-98h] BYREF
  struct _CMINVOKECOMMANDINFO Src; // [rsp+30h] [rbp-88h] BYREF

  lpVerb = (unsigned int)a2->lpVerb;
  if ( lpVerb >= *((_DWORD *)this + 6) )
  {
    CFindExtensionsMenu::_InvokeStatic((CFindExtensionsMenu *)this, lpVerb - *((_DWORD *)this + 6));
    return 0;
  }
  else
  {
    memset_0(&Src.fMask, 0, 0x64uLL);
    Src.cbSize = 104;
    v5 = ICI2ICIX(a2, (LPCCH *)&Src, &hMem);
    if ( v5 >= 0 )
    {
      v5 = HDXA_LetHandlerProcessCommandEx(this[2], &Src, 0LL, 0LL);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v5;
}
