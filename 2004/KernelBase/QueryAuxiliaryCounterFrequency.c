/*
 * XREFs of QueryAuxiliaryCounterFrequency @ 0x180105AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall QueryAuxiliaryCounterFrequency(PULONGLONG lpAuxiliaryCounterFrequency)
{
  NTSTATUS AuxiliaryCounterFrequency; // eax
  HRESULT result; // eax

  AuxiliaryCounterFrequency = NtQueryAuxiliaryCounterFrequency((PLARGE_INTEGER)lpAuxiliaryCounterFrequency);
  if ( AuxiliaryCounterFrequency == -1073741637 )
    return -2147467263;
  result = RtlNtStatusToDosErrorNoTeb(AuxiliaryCounterFrequency);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
