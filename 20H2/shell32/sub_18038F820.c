/*
 * XREFs of sub_18038F820 @ 0x18038F820
 * Callers:
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 *     sub_18039099C @ 0x18039099C (sub_18039099C.c)
 *     sub_180392BD4 @ 0x180392BD4 (sub_180392BD4.c)
 *     sub_1803938F0 @ 0x1803938F0 (sub_1803938F0.c)
 *     sub_180396E78 @ 0x180396E78 (sub_180396E78.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_180563F24 @ 0x180563F24 (sub_180563F24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038F820(_QWORD *a1, __int64 a2, LPCWCH *a3, unsigned __int64 *a4)
{
  __int64 v4; // r15
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // ecx

  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11), -1, *a3, -1, 1) - 2;
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( v12 >= 0 )
        v9 = v11;
      *a4 = v9;
      return v8;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v11 - 8), -1, *a3, -1, 1) != 2 )
      break;
  }
  *a4 = v11;
  return v8;
}
