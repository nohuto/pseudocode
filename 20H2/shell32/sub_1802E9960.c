/*
 * XREFs of sub_1802E9960 @ 0x1802E9960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180561098 @ 0x180561098 (sub_180561098.c)
 */

__int64 __fastcall sub_1802E9960(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)sub_180561098(a1, &v5) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  else if ( (v5 & 0xFFFFFFEE) == 0 )
  {
    *a2 = 1;
  }
  return v3;
}
