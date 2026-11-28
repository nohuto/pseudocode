/*
 * XREFs of sub_1802CF170 @ 0x1802CF170
 * Callers:
 *     sub_1802CF9E0 @ 0x1802CF9E0 (sub_1802CF9E0.c)
 *     sub_1802CFA30 @ 0x1802CFA30 (sub_1802CFA30.c)
 *     sub_1802CFB00 @ 0x1802CFB00 (sub_1802CFB00.c)
 *     sub_1802CFD00 @ 0x1802CFD00 (sub_1802CFD00.c)
 *     sub_1802CFD50 @ 0x1802CFD50 (sub_1802CFD50.c)
 *     sub_1802D01F0 @ 0x1802D01F0 (sub_1802D01F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CF170(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 112);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  return 0LL;
}
