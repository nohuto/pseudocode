/*
 * XREFs of sub_1801EA82C @ 0x1801EA82C
 * Callers:
 *     sub_1801EA8B4 @ 0x1801EA8B4 (sub_1801EA8B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EA82C(_BYTE *a1, char a2, __int16 *a3)
{
  char v3; // r11
  unsigned __int64 v4; // r9
  __int16 *v5; // r10
  _BYTE *v6; // rbx
  __int16 v7; // ax
  __int64 result; // rax

  v3 = 0;
  v4 = 0LL;
  v5 = a3;
  v6 = (_BYTE *)(a1 - (_BYTE *)a3);
  do
  {
    if ( !*(__int16 *)((char *)v5 + (_QWORD)v6) )
      break;
    if ( *(__int16 *)((char *)v5 + (_QWORD)v6) == 92 )
    {
      v3 = 0;
      v7 = 92;
    }
    else
    {
      v3 = (*a1 + v3) & 7;
      v7 = (unsigned __int8)(a2 ^ v3) + 48;
    }
    *v5 = v7;
    ++v4;
    ++v5;
  }
  while ( v4 < 0x104 );
  result = 259LL;
  if ( v4 < 0x103 )
    result = v4;
  a3[result] = 0;
  return result;
}
