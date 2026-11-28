/*
 * XREFs of sub_180566838 @ 0x180566838
 * Callers:
 *     sub_1805663A0 @ 0x1805663A0 (sub_1805663A0.c)
 *     sub_1805663F0 @ 0x1805663F0 (sub_1805663F0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180566838(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    return sub_180071A98(v1);
  }
  return result;
}
