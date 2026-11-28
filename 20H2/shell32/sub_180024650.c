/*
 * XREFs of sub_180024650 @ 0x180024650
 * Callers:
 *     sub_180132B60 @ 0x180132B60 (sub_180132B60.c)
 *     sub_180132B70 @ 0x180132B70 (sub_180132B70.c)
 *     sub_180132B80 @ 0x180132B80 (sub_180132B80.c)
 *     sub_180132B90 @ 0x180132B90 (sub_180132B90.c)
 *     sub_180132BA0 @ 0x180132BA0 (sub_180132BA0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180024650(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
