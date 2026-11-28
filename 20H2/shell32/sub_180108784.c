/*
 * XREFs of sub_180108784 @ 0x180108784
 * Callers:
 *     sub_18009D000 @ 0x18009D000 (sub_18009D000.c)
 *     sub_18010875C @ 0x18010875C (sub_18010875C.c)
 * Callees:
 *     <none>
 */

__int64 sub_180108784()
{
  __int64 result; // rax

  if ( dword_1806D5848 != -1 )
  {
    TlsFree(dword_1806D5848);
    dword_1806D5848 = -1;
  }
  if ( dword_1806D5844 != -1 )
  {
    TlsFree(dword_1806D5844);
    dword_1806D5844 = -1;
  }
  DeleteCriticalSection(&stru_1806D9588);
  result = UnInitProcessPriv(&_ImageBase);
  byte_1806D786C = 0;
  return result;
}
