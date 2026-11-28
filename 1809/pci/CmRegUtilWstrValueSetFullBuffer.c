/*
 * XREFs of CmRegUtilWstrValueSetFullBuffer @ 0x1C0062114
 * Callers:
 *     PpRegStateUpdateStackCreationSettings @ 0x1C0061B58 (PpRegStateUpdateStackCreationSettings.c)
 * Callees:
 *     WdmlibRtlInitUnicodeStringEx @ 0x1C0020D30 (WdmlibRtlInitUnicodeStringEx.c)
 */

int __fastcall CmRegUtilWstrValueSetFullBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ULONG DataSize)
{
  int result; // eax
  void *Data; // r9
  void *v7; // r10
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( result >= 0 )
    return ZwSetValueKey(v7, &DestinationString, 0, 3u, Data, DataSize);
  return result;
}
