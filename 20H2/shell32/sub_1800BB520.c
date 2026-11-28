/*
 * XREFs of sub_1800BB520 @ 0x1800BB520
 * Callers:
 *     sub_1800BB4D0 @ 0x1800BB4D0 (sub_1800BB4D0.c)
 * Callees:
 *     sub_180096CFC @ 0x180096CFC (sub_180096CFC.c)
 *     sub_1800BB59C @ 0x1800BB59C (sub_1800BB59C.c)
 *     sub_1800BB61C @ 0x1800BB61C (sub_1800BB61C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BB520(unsigned int a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  *a2 = 0LL;
  v5 = sub_1801119B0(96LL, &unk_1806D9678);
  if ( v5 )
    v6 = (void *)sub_1800BB61C(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_1800BB59C(v6);
    if ( v4 < 0 )
      sub_180096CFC((volatile signed __int32 *)v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
