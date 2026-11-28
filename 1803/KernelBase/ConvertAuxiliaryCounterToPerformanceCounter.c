/*
 * XREFs of ConvertAuxiliaryCounterToPerformanceCounter @ 0x1800E6870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ConvertAuxiliaryCounterToPerformanceCounter(
        ULONGLONG ullAuxiliaryCounterValue,
        PULONGLONG lpPerformanceCounterValue,
        PULONGLONG lpConversionError)
{
  NTSTATUS v3; // eax
  HRESULT result; // eax
  LARGE_INTEGER PerformanceOrAuxiliaryCounterValue; // [rsp+30h] [rbp+8h] BYREF

  PerformanceOrAuxiliaryCounterValue.QuadPart = ullAuxiliaryCounterValue;
  v3 = NtConvertBetweenAuxiliaryCounterAndPerformanceCounter(
         1u,
         &PerformanceOrAuxiliaryCounterValue,
         (PLARGE_INTEGER)lpPerformanceCounterValue,
         (PLARGE_INTEGER)lpConversionError);
  if ( v3 == -1073741637 )
    return -2147467263;
  if ( v3 == -1073741811 )
    return -2147483637;
  result = RtlNtStatusToDosErrorNoTeb(v3);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
