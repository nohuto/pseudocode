/*
 * XREFs of sub_1804E2348 @ 0x1804E2348
 * Callers:
 *     sub_1804E01D0 @ 0x1804E01D0 (sub_1804E01D0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_180129914 @ 0x180129914 (sub_180129914.c)
 *     sub_1804DDE1C @ 0x1804DDE1C (sub_1804DDE1C.c)
 *     sub_1804E2880 @ 0x1804E2880 (sub_1804E2880.c)
 */

__int64 __fastcall sub_1804E2348(__int64 a1, int a2, unsigned int a3, unsigned int a4, const WCHAR *a5, char a6)
{
  char v10; // di
  unsigned int v11; // ebx
  __int64 v12; // rsi

  v10 = 0;
  v11 = a2;
  while ( 1 )
  {
    if ( (int)++v11 >= (int)sub_180129914((unsigned int **)a1) )
    {
      if ( a2 < 0 )
        return (unsigned int)-1;
      v11 = 0;
    }
    v12 = sub_1800A7B40(*(int **)a1, (int)v11);
    if ( sub_1804DDE1C(v12, a4, a5, *(_DWORD *)(a1 + 320), a6) )
    {
      if ( !a3 || *(_QWORD *)(v12 + 1480) && a3 == *(_DWORD *)(v12 + 1492) )
      {
        v10 = 1;
      }
      else if ( !(unsigned __int8)sub_1804E2880(a1, a3, a4, a5) )
      {
        v10 = 1;
      }
    }
    if ( v11 == a2 )
      break;
    if ( v10 )
      return v11;
  }
  if ( v10 )
    return v11;
  return (unsigned int)-1;
}
