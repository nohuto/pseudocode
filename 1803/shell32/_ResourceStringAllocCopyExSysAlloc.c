/*
 * XREFs of _ResourceStringAllocCopyExSysAlloc @ 0x1804B2360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExSysAlloc(__int64 a1, unsigned __int64 a2, BSTR *a3)
{
  int v4; // ecx
  __int64 result; // rax
  BSTR v6; // rcx

  if ( a2 < 2 )
    return 2147942487LL;
  v4 = -1;
  if ( a2 <= 0xFFFFFFFF )
    v4 = a2;
  result = a2 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( a2 <= 0xFFFFFFFF )
  {
    v6 = SysAllocStringByteLen(0LL, v4 - 2);
    result = 0LL;
    if ( v6 )
      *a3 = v6;
    else
      return 2147942414LL;
  }
  return result;
}
