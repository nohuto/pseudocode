/*
 * XREFs of WPP_SF_SL @ 0x14008F2F4
 * Callers:
 *     Attach @ 0x14008EE04 (Attach.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SL(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a4[2 * v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, 17LL, a4);
}
