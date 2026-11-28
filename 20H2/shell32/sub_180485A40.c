/*
 * XREFs of sub_180485A40 @ 0x180485A40
 * Callers:
 *     sub_1804871B4 @ 0x1804871B4 (sub_1804871B4.c)
 *     sub_18050C6EC @ 0x18050C6EC (sub_18050C6EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180485A40(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = a2 * (unsigned __int64)a1;
  result = 0xFFFFFFFFLL;
  if ( v3 <= 0xFFFFFFFF && (_DWORD)v3 )
  {
    result = a3 + 3;
    v5 = (unsigned int)v3;
    do
    {
      *(_BYTE *)result = -1;
      result += 4LL;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
