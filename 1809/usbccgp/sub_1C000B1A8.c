/*
 * XREFs of sub_1C000B1A8 @ 0x1C000B1A8
 * Callers:
 *     sub_1C0026050 @ 0x1C0026050 (sub_1C0026050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000B1A8(_BYTE *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // al
  _BYTE *v6; // rax

  v3 = 16LL;
  v4 = a3 - (_QWORD)a1;
  do
  {
    if ( v3 == -2147483630 )
      break;
    v5 = a1[v4];
    if ( !v5 )
      break;
    *a1++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = a1 - 1;
  if ( v3 )
    v6 = a1;
  *v6 = 0;
  return v3 == 0 ? 0x80000005 : 0;
}
