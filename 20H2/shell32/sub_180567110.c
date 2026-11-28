/*
 * XREFs of sub_180567110 @ 0x180567110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     sub_18056686C @ 0x18056686C (sub_18056686C.c)
 *     sub_180566890 @ 0x180566890 (sub_180566890.c)
 *     sub_1805679E8 @ 0x1805679E8 (sub_1805679E8.c)
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 *     sub_180567F64 @ 0x180567F64 (sub_180567F64.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 *     sub_180568850 @ 0x180568850 (sub_180568850.c)
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 */

__int64 __fastcall sub_180567110(__int64 a1, _DWORD *a2, char a3, __int64 a4)
{
  int v8; // esi
  __int64 v9; // rdx
  int v10; // ecx

  *a2 = 0;
  v8 = sub_180065908((_DWORD *)(a1 + 16), a4 == 0);
  if ( v8 >= 0 )
  {
    if ( a4 )
    {
      v8 = sub_18056872C(a1, a4);
      *(_DWORD *)(a1 + 44) = 4;
    }
    if ( v8 < 0 || a4 && *(_QWORD *)(a4 + 8) || !(unsigned __int8)sub_180567F64(a1) )
    {
      *a2 = 10;
      *(_WORD *)(a1 + 72) = 0;
    }
    else if ( !a3 && (int)sub_180568850(a1 + 72) >= 0 )
    {
      *a2 = sub_180567C04(a1);
    }
  }
  sub_18056686C((void **)(a1 + 600));
  if ( v8 >= 0 )
  {
    if ( !a4 )
      goto LABEL_18;
    v9 = *(_QWORD *)(a4 + 8);
    if ( v9 )
      sub_1805679E8(a1);
  }
  if ( a4 )
    sub_180566890((void **)a4);
LABEL_18:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4(v10, v9, (unsigned int)L"CSlideshowWorker::RefreshWorkItem", v8, *a2, a3);
  return (unsigned int)v8;
}
