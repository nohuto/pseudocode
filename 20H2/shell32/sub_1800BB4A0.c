/*
 * XREFs of sub_1800BB4A0 @ 0x1800BB4A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

__int64 __fastcall sub_1800BB4A0(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rcx
  int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 1;
  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || !a2 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  if ( v5 < 0 )
    sub_1801E13B8(
      retaddr,
      81LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h");
  return (unsigned int)v5;
}
