/*
 * XREFs of ??_EFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011D140
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::FileLineTracker *__fastcall Microsoft::Diagnostics::FileLineTracker::`vector deleting destructor'(
        Microsoft::Diagnostics::FileLineTracker *this,
        char a2)
{
  char *v4; // rcx
  void *v5; // rcx

  v4 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
    VirtualFree(v5, 0LL, 0x8000u);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
