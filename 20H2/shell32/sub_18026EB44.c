/*
 * XREFs of sub_18026EB44 @ 0x18026EB44
 * Callers:
 *     sub_18026ECD0 @ 0x18026ECD0 (sub_18026ECD0.c)
 *     sub_1803DBA00 @ 0x1803DBA00 (sub_1803DBA00.c)
 * Callees:
 *     sub_180045640 @ 0x180045640 (sub_180045640.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026EB44(__int64 a1)
{
  __int64 v2; // rcx

  sub_180045640((_QWORD *)(a1 + 8));
  v2 = qword_1806D67F0;
  *(_QWORD *)a1 = &off_1805B53C8;
  *(_QWORD *)(a1 + 8) = off_1805B5340;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
