/*
 * XREFs of NormalizeWrapper @ 0x1800D13E4
 * Callers:
 *     MapHalfKana @ 0x18007BAD4 (MapHalfKana.c)
 *     FoldStringW @ 0x1800CEA10 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetNormalizedBuffer @ 0x1800C9A00 (GetNormalizedBuffer.c)
 */

__int64 __fastcall NormalizeWrapper(ULONG a1, const WCHAR *a2, LONG a3, WCHAR *a4, LONG a5)
{
  int v5; // eax
  ULONG v6; // eax
  DWORD v7; // ecx
  __int64 result; // rax
  PVOID P; // [rsp+30h] [rbp-18h] BYREF
  LONG DestinationStringLength; // [rsp+68h] [rbp+20h] BYREF

  if ( a4 && a5 > 0 )
  {
    DestinationStringLength = a5;
    v5 = RtlNormalizeString(a1, a2, a3, a4, &DestinationStringLength);
    if ( v5 >= 0 )
      return (unsigned int)DestinationStringLength;
    v6 = RtlNtStatusToDosError(v5);
    SetLastError_0(v6);
    if ( GetLastError() != 2 )
      return 0LL;
    v7 = 87;
LABEL_11:
    SetLastError_0(v7);
    return 0LL;
  }
  result = GetNormalizedBuffer(a1, a2, a3, &P);
  DestinationStringLength = result;
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    result = (unsigned int)DestinationStringLength;
  }
  if ( (int)result < 0 )
  {
    v7 = 1113;
    goto LABEL_11;
  }
  return result;
}
