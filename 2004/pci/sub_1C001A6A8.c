/*
 * XREFs of sub_1C001A6A8 @ 0x1C001A6A8
 * Callers:
 *     sub_1C0026600 @ 0x1C0026600 (sub_1C0026600.c)
 *     sub_1C0061350 @ 0x1C0061350 (sub_1C0061350.c)
 * Callees:
 *     sub_1C000B440 @ 0x1C000B440 (sub_1C000B440.c)
 *     sub_1C000ECD4 @ 0x1C000ECD4 (sub_1C000ECD4.c)
 */

__int64 __fastcall sub_1C001A6A8(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  _DWORD *v12; // rax
  unsigned int v13; // r10d

  if ( a5 + a6 < a5 )
    return 3221225621LL;
  v11 = 0;
  if ( !a3 )
  {
LABEL_8:
    result = sub_1C000B440(a1, a2, a4, a5, a6);
    if ( (int)result >= 0 )
      v11 = a6;
    goto LABEL_10;
  }
  if ( a3 != 1382638416 )
  {
    v12 = sub_1C000ECD4(4);
    if ( !v12 )
      return 3221225626LL;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, v13, (unsigned int)v12[1]);
    goto LABEL_8;
  }
  result = 3221225488LL;
LABEL_10:
  *a7 = v11;
  return result;
}
