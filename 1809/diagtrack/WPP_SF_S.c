/*
 * XREFs of WPP_SF_S @ 0x1801DB0B8
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x1801DB5E8 (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v5, 0LL);
}
