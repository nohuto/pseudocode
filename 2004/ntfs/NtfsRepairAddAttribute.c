/*
 * XREFs of NtfsRepairAddAttribute @ 0x1C024847C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024E694 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C024A9B4 (NtfsRepairLogAddMsg.c)
 */

void *__fastcall NtfsRepairAddAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  void *result; // rax

  *(_BYTE *)(a4 + 25) = 1;
  *(_QWORD *)a4 = a3 + *(unsigned __int16 *)(a3 + 20);
  result = NtfsCreateAttributeWithValue(
             a1,
             a2,
             0x80u,
             (UNICODE_STRING *)&NtfsEmptyString,
             0LL,
             0,
             0,
             0LL,
             1,
             (PVOID *)a4);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 1u;
    *(_DWORD *)(a7 + 4) |= 1u;
    *(_DWORD *)(a7 + 8) |= 0x200000u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 96) |= 0x80uLL;
    return (void *)NtfsRepairLogAddMsg(a7, 25007LL, L"%x%I64x", 128LL, *(_QWORD *)(a2 + 8));
  }
  return result;
}
