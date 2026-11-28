/*
 * XREFs of sub_18001A2E0 @ 0x18001A2E0
 * Callers:
 *     sub_18012DC80 @ 0x18012DC80 (sub_18012DC80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 */

__int64 __fastcall sub_18001A2E0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi

  v1 = a1 - 64;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 120LL))(a1 - 64);
  if ( v2 >= 0 && (*(_BYTE *)(v1 + 204) & 2) != 0 )
    sub_180406F24(v1);
  return (unsigned int)v2;
}
