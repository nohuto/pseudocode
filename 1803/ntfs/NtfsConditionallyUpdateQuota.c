/*
 * XREFs of NtfsConditionallyUpdateQuota @ 0x1C000DA64
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsConditionallyUpdateQuota(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 200) )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      return NtfsUpdateFileQuota(a1, a5);
  }
  return result;
}
