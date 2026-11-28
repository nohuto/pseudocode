/*
 * XREFs of sub_180203A30 @ 0x180203A30
 * Callers:
 *     sub_180201CE0 @ 0x180201CE0 (sub_180201CE0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180202FF4 @ 0x180202FF4 (sub_180202FF4.c)
 *     sub_1802041FC @ 0x1802041FC (sub_1802041FC.c)
 */

__int64 __fastcall sub_180203A30(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (int)sub_180202FF4(a1, (IID *)(a1 + 80), (_QWORD *)(a1 + 96)) >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 104) )
      return (*(unsigned int (__fastcall **)(_QWORD, const IID *, __int64))(**(_QWORD **)(a1 + 96) + 128LL))(
               *(_QWORD *)(a1 + 96),
               &stru_18060E120,
               a1 + 104);
    if ( (int)sub_1802041FC(a1) < 0 )
      sub_180071A98((__int64 *)(a1 + 104));
    else
      *(_DWORD *)(a1 + 160) = 1;
    if ( !*(_QWORD *)(a1 + 104) )
      return (*(unsigned int (__fastcall **)(_QWORD, const IID *, __int64))(**(_QWORD **)(a1 + 96) + 128LL))(
               *(_QWORD *)(a1 + 96),
               &stru_18060E120,
               a1 + 104);
  }
  return v2;
}
