/*
 * XREFs of ?Find@?$SPODPair@PEBGW4tagACTIVATION_CHANNEL@@@@SAJPEBU1@KPEBGPEAW4tagACTIVATION_CHANNEL@@@Z @ 0x180250454
 * Callers:
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802515B0 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SPODPair<unsigned short const *,enum tagACTIVATION_CHANNEL>::Find(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        _DWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx

  v4 = 0;
  v5 = 0;
  while ( *(const wchar_t **)(a1 + 16LL * v5) != a3 )
  {
    v9 = a3;
    v10 = (const wchar_t *)&PreviousValue;
    if ( !a3 )
      v9 = (const wchar_t *)&PreviousValue;
    if ( *(_QWORD *)(a1 + 16LL * v5) )
      v10 = *(const wchar_t **)(a1 + 16LL * v5);
    if ( !_wcsicmp(v10, v9) )
      break;
    if ( ++v5 == 2 )
    {
      v4 = -2147023728;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147023728);
      goto LABEL_11;
    }
  }
  *a4 = *(_DWORD *)(a1 + 16LL * v5 + 8);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
