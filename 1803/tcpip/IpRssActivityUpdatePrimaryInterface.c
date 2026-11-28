/*
 * XREFs of IpRssActivityUpdatePrimaryInterface @ 0x1C007A5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpRssActivityUpdatePrimaryInterface(unsigned __int16 *a1, int a2)
{
  __int64 result; // rax

  result = IpRssActivityBlocks[*a1];
  *(_DWORD *)(1088LL * *((unsigned __int8 *)a1 + 2) + result) = a2;
  return result;
}
