/*
 * XREFs of sub_180107740 @ 0x180107740
 * Callers:
 *     sub_180104CD0 @ 0x180104CD0 (sub_180104CD0.c)
 *     sub_180107730 @ 0x180107730 (sub_180107730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180107740(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v3 = (void (__fastcall ***)(_QWORD, __int64))(a1 - 8);
    if ( v3 )
      (**v3)(v3, 1LL);
  }
  return v1;
}
