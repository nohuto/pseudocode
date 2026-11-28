/*
 * XREFs of sub_180567450 @ 0x180567450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065908 @ 0x180065908 (sub_180065908.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_180566890 @ 0x180566890 (sub_180566890.c)
 *     sub_1805679E8 @ 0x1805679E8 (sub_1805679E8.c)
 *     sub_180567C04 @ 0x180567C04 (sub_180567C04.c)
 *     sub_180567F64 @ 0x180567F64 (sub_180567F64.c)
 *     sub_18056872C @ 0x18056872C (sub_18056872C.c)
 *     sub_180568BE4 @ 0x180568BE4 (sub_180568BE4.c)
 */

__int64 __fastcall sub_180567450(__int64 a1, _DWORD *a2, char a3, __int64 a4)
{
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // esi

  *a2 = 0;
  v10 = sub_180065908((_DWORD *)(a1 + 16), a4 == 0);
  if ( v10 < 0 )
    goto LABEL_18;
  if ( a4 )
  {
    v10 = sub_18056872C(a1, a4);
    *(_DWORD *)(a1 + 44) = 4;
  }
  if ( v10 < 0 || a4 && *(_QWORD *)(a4 + 8) || !(unsigned __int8)sub_180567F64(a1) )
  {
    *a2 = 10;
  }
  else if ( !a3 )
  {
    *a2 = sub_180567C04(a1);
  }
  if ( v10 < 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(a1 + 24) && (*(_BYTE *)(a1 + 48) & 1) == 0 )
    *(_BYTE *)(a1 + 608) = SHELL32_901(0, 0LL) >= 0;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a4 + 8);
    if ( v8 )
      sub_1805679E8(a1);
LABEL_18:
    if ( a4 )
      sub_180566890((void **)a4);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180568BE4(v9, v8, (unsigned int)L"CSlideshowWorker::StartupWorkItem", v10, *a2, a3);
  return (unsigned int)v10;
}
