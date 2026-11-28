/*
 * XREFs of ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x180418E50
 * Callers:
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180419160 (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CCscWorkOnlineErrorTaskDialog *__fastcall CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'(
        CCscWorkOnlineErrorTaskDialog *this)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 46); i = (unsigned int)(i + 1) )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 22) + 8 * i));
  CoTaskMemFree(*((LPVOID *)this + 22));
  operator delete(this);
  return this;
}
