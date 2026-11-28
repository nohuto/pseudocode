/*
 * XREFs of ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18027CD70
 * Callers:
 *     <none>
 * Callees:
 *     HDXA_LetHandlerProcessCommandEx @ 0x180034F90 (HDXA_LetHandlerProcessCommandEx.c)
 *     ICI2ICIX @ 0x1800918D8 (ICI2ICIX.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z @ 0x18027D598 (-_InvokeStatic@CFindExtensionsMenu@@AEAAXI@Z.c)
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
    v5 = ICI2ICIX(a2, (PCSTR *)&Src, &hMem);
    if ( v5 >= 0 )
    {
      v5 = HDXA_LetHandlerProcessCommandEx(this[2], &Src, 0LL, 0LL);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v5;
}
