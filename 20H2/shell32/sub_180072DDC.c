/*
 * XREFs of sub_180072DDC @ 0x180072DDC
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800C4AD4 @ 0x1800C4AD4 (sub_1800C4AD4.c)
 * Callees:
 *     sub_180072E60 @ 0x180072E60 (sub_180072E60.c)
 *     sub_180073028 @ 0x180073028 (sub_180073028.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180072DDC(__int64 a1)
{
  __int64 v2; // rcx

  *(_OWORD *)(a1 + 1168) = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a1 + 1184) = 0;
  sub_1800DE7B0(a1 + 1208);
  if ( !*(_DWORD *)(a1 + 904) )
    sub_180073028(a1);
  v2 = *(_QWORD *)(a1 + 1216);
  if ( v2 && *(_DWORD *)(a1 + 1372) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  sub_180072E60(a1, 0LL, 0LL);
  return 0LL;
}
