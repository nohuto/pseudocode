/*
 * XREFs of sub_1C0027D84 @ 0x1C0027D84
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 *     sub_1C000F714 @ 0x1C000F714 (sub_1C000F714.c)
 *     sub_1C002B958 @ 0x1C002B958 (sub_1C002B958.c)
 */

__int64 __fastcall sub_1C0027D84(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbx
  int v4; // edx
  char v5; // al
  unsigned int v6; // edi

  v2 = a1 + 8;
  v4 = *(_DWORD *)(*((_QWORD *)a2 + 23) + 24LL);
  v5 = *(_BYTE *)(a1 + 4);
  if ( !v5 )
    v2 = *(_QWORD *)(a1 + 240);
  if ( v4 == 3080195 )
  {
    v6 = sub_1C002B958(a2);
    sub_1C0003E80(v2, v6, a2);
  }
  else if ( v5 )
  {
    return (unsigned int)sub_1C000F714(v2, a2);
  }
  else
  {
    return (unsigned int)sub_1C0005950(v2, *(_DEVICE_OBJECT **)(v2 + 32), (__int64)a2);
  }
  return v6;
}
