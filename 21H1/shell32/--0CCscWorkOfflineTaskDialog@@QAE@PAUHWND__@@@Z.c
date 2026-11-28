/*
 * XREFs of ??0CCscWorkOfflineTaskDialog@@QAE@PAUHWND__@@@Z @ 0x69C0EEA2
 * Callers:
 *     ?CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z @ 0x69C0F0C5 (-CscTransitionItemsOffline@@YGJPAUHWND__@@PAUIShellItemArray@@PAH@Z.c)
 * Callees:
 *     ??0CCscComTaskContext@@QAE@KK@Z @ 0x69A5C375 (--0CCscComTaskContext@@QAE@KK@Z.c)
 */

CCscWorkOfflineTaskDialog *__thiscall CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(
        CCscWorkOfflineTaskDialog *this,
        HWND a2)
{
  _DWORD *v2; // ecx
  CCscWorkOfflineTaskDialog *v3; // edx
  CCscWorkOfflineTaskDialog *result; // eax

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  CCscComTaskContext::CCscComTaskContext(
    (CCscWorkOfflineTaskDialog *)((char *)this + 240),
    (unsigned int)this + 240,
    2u);
  *v2 = &CCscComTaskContext::`vftable';
  result = v3;
  *((_DWORD *)v3 + 67) = 0;
  *((_DWORD *)v3 + 68) = 0;
  *((_DWORD *)v3 + 66) = 0;
  *((_DWORD *)v3 + 51) = 1001;
  *((_DWORD *)v3 + 52) = 49895;
  *((_DWORD *)v3 + 53) = 1002;
  *((_DWORD *)v3 + 54) = 49894;
  *((_DWORD *)v3 + 55) = 1000;
  *((_DWORD *)v3 + 56) = 49896;
  return result;
}
