/*
 * XREFs of sub_18047CF00 @ 0x18047CF00
 * Callers:
 *     sub_18047C6C4 @ 0x18047C6C4 (sub_18047C6C4.c)
 *     sub_18047CEF0 @ 0x18047CEF0 (sub_18047CEF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047CF00(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(a1 - 32);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
  return v1;
}
