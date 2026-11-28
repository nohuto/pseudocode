/*
 * XREFs of HidpWppDumpFdoPowerData @ 0x1C000CC60
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000C830 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDDLLDLLLLLLLLDD @ 0x1C0010548 (WPP_RECORDER_SF_qDDDDDDDDDDDDDLLDLLLLLLLLDD.c)
 */

_UNKNOWN **__fastcall HidpWppDumpFdoPowerData(__int64 a1, int a2, __int64 a3)
{
  _UNKNOWN **result; // rax

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (_UNKNOWN **)WPP_RECORDER_SF_qDDDDDDDDDDDDDLLDLLLLLLLLDD(
                          a2,
                          (*(_DWORD *)(a3 + 24) >> 2) & 1,
                          (*(_DWORD *)(a3 + 24) >> 3) & 1,
                          (*(_DWORD *)(a3 + 24) >> 4) & 3);
  return result;
}
