/*
 * XREFs of sub_1C001A58C @ 0x1C001A58C
 * Callers:
 *     sub_1C0026590 @ 0x1C0026590 (sub_1C0026590.c)
 *     sub_1C0061150 @ 0x1C0061150 (sub_1C0061150.c)
 * Callees:
 *     sub_1C000ECD4 @ 0x1C000ECD4 (sub_1C000ECD4.c)
 *     sub_1C001A210 @ 0x1C001A210 (sub_1C001A210.c)
 *     sub_1C00699C4 @ 0x1C00699C4 (sub_1C00699C4.c)
 */

__int64 __fastcall sub_1C001A58C(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __m128 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v11; // ebx
  _DWORD *v12; // rax
  unsigned int v13; // r10d
  int v14; // ecx

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v11 = 0;
  if ( !a3 )
  {
LABEL_8:
    v14 = sub_1C001A210(a1, a2, a4, a5, a6);
    if ( v14 >= 0 )
      v11 = a6;
    *a7 = v11;
    return (unsigned int)v14;
  }
  if ( a3 != 1382638416 )
  {
    v12 = sub_1C000ECD4(4);
    if ( !v12 )
      return 3221225626LL;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, v13, (unsigned int)v12[1]);
    goto LABEL_8;
  }
  *a7 = a6;
  return (unsigned int)sub_1C00699C4(a1, a2, (_DWORD)a4, (_DWORD)a4, (__int64)a7);
}
