/*
 * XREFs of sub_14000B300 @ 0x14000B300
 * Callers:
 *     sub_14000D3E0 @ 0x14000D3E0 (sub_14000D3E0.c)
 * Callees:
 *     sub_14000B430 @ 0x14000B430 (sub_14000B430.c)
 */

char sub_14000B300()
{
  HANDLE Thread; // rax

  if ( !(unsigned __int8)sub_14000B430() )
    return 0;
  Thread = CreateThread(0LL, 0LL, StartAddress, 0LL, 0, 0LL);
  if ( !Thread )
    return 0;
  CloseHandle(Thread);
  return 1;
}
