/*
 * XREFs of sub_180270990 @ 0x180270990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180270990(__int64 a1)
{
  __int64 result; // rax

  SetEvent(*(HANDLE *)(a1 + 48));
  result = 0LL;
  *(_DWORD *)(a1 + 56) = -2147023673;
  return result;
}
