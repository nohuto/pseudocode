/*
 * XREFs of sub_18031954C @ 0x18031954C
 * Callers:
 *     sub_180303F00 @ 0x180303F00 (sub_180303F00.c)
 *     sub_18030A758 @ 0x18030A758 (sub_18030A758.c)
 * Callees:
 *     sub_18031008C @ 0x18031008C (sub_18031008C.c)
 *     sub_1803119CC @ 0x1803119CC (sub_1803119CC.c)
 *     sub_180311E10 @ 0x180311E10 (sub_180311E10.c)
 *     sub_180314708 @ 0x180314708 (sub_180314708.c)
 *     sub_180314750 @ 0x180314750 (sub_180314750.c)
 *     sub_180314778 @ 0x180314778 (sub_180314778.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_1803150B4 @ 0x1803150B4 (sub_1803150B4.c)
 *     sub_180315170 @ 0x180315170 (sub_180315170.c)
 *     sub_1803173E0 @ 0x1803173E0 (sub_1803173E0.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 *     sub_180317BE4 @ 0x180317BE4 (sub_180317BE4.c)
 *     sub_180317E18 @ 0x180317E18 (sub_180317E18.c)
 *     sub_180318008 @ 0x180318008 (sub_180318008.c)
 */

char __fastcall sub_18031954C(__int64 a1, int a2)
{
  bool v4; // di
  int v5; // ebp
  double v6; // xmm2_8
  int v7; // r8d
  unsigned __int8 v8; // si
  _QWORD *v9; // rax
  __int64 v10; // rcx
  bool v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v13 = 0;
  sub_180317BE4(a1, &v12, &v13);
  v4 = v12;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( (int)sub_180315170(a1, *(_DWORD *)(a1 + 76), *(_DWORD *)(a1 + 72)) < 0 )
      goto LABEL_13;
    v5 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)sub_1803150B4(a1, v5) < 0 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 72) = v5;
  }
  v6 = *(double *)(a1 + 2104);
  if ( v13 || v6 > *(double *)(a1 + 56) )
  {
    sub_18031008C(a1, 1, v6);
    v7 = 1;
    a2 = 1;
    v4 = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( (int)sub_180317E18(a1, a2, v7) >= 0 )
    sub_180318008(a1, a2);
  if ( a2 != 1 )
  {
    v8 = 0;
    if ( !v4 )
      goto LABEL_20;
    goto LABEL_15;
  }
LABEL_13:
  v8 = 1;
LABEL_15:
  if ( sub_180311E10(a1) )
  {
    sub_180314944(a1, v8 ^ 1);
    if ( v8 )
    {
      sub_180314708((unsigned int *)a1);
      if ( v13 )
        sub_180314750((unsigned int *)a1);
      sub_180314778((unsigned int *)a1);
    }
  }
LABEL_20:
  v9 = *(_QWORD **)(a1 + 2056);
  if ( *v9 )
  {
    if ( !v4 || (LOBYTE(v9) = sub_1803119CC((_BYTE *)a1), !(_BYTE)v9) )
      LOBYTE(v9) = sub_18031768C(a1);
  }
  else if ( v4 )
  {
    LOBYTE(v9) = sub_1803119CC((_BYTE *)a1);
    if ( (_BYTE)v9 )
      LOBYTE(v9) = sub_1803173E0(v10);
  }
  return (char)v9;
}
