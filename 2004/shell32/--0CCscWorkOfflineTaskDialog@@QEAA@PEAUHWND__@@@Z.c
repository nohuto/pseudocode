/*
 * XREFs of ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x18043B900
 * Callers:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18043BB44 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

CCscWorkOfflineTaskDialog *__fastcall CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(
        CCscWorkOfflineTaskDialog *this,
        HWND a2)
{
  CCscWorkOfflineTaskDialog *result; // rax

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)((char *)this + 380) = 0LL;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 105) = -1;
  *((_QWORD *)this + 49) = &CCscUiComTaskContext::`vftable';
  result = this;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_DWORD *)this + 104) = 2;
  *((_QWORD *)this + 54) = 0LL;
  *((_DWORD *)this + 110) = 0;
  *((_QWORD *)this + 53) = 0LL;
  *((_DWORD *)this + 86) = 1001;
  *(_QWORD *)((char *)this + 348) = 49895LL;
  *((_DWORD *)this + 89) = 1002;
  *((_QWORD *)this + 45) = 49894LL;
  *((_DWORD *)this + 92) = 1000;
  *(_QWORD *)((char *)this + 372) = 49896LL;
  return result;
}
