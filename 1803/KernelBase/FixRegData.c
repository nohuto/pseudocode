/*
 * XREFs of FixRegData @ 0x18005518C
 * Callers:
 *     QueryValueInternalA @ 0x180054DCC (QueryValueInternalA.c)
 *     QueryValueInternalW @ 0x18005505C (QueryValueInternalW.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x18005528C (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x180055668 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x180063C68 (NullTerminateRegMultiSzString.c)
 */

__int64 __fastcall FixRegData(
        __int64 a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        char a9)
{
  __int64 result; // rax
  int v11; // ebx

  if ( *a4 == 1 )
  {
    if ( a6 )
      return NullTerminateRegSzString(a5, a6, a7, a8, a9);
    return a8;
  }
  if ( *a4 != 2 )
  {
    if ( *a4 == 7 && a6 )
      return NullTerminateRegMultiSzString(a5, a6, a7, a8, a9);
    return a8;
  }
  v11 = a3 & 0x10000000;
  if ( a6 )
  {
    if ( v11 )
      result = NullTerminateRegSzString(a5, a6, a7, a8, a9);
    else
      result = NullTerminateRegExpandSzString(a1, a2, a4, a5, a6, a7, a8, a9);
  }
  else
  {
    result = a8;
  }
  if ( !v11 )
    *a4 = 1;
  return result;
}
