/*
 * XREFs of sub_1C001AAEC @ 0x1C001AAEC
 * Callers:
 *     sub_1C001CBA0 @ 0x1C001CBA0 (sub_1C001CBA0.c)
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C001B544 @ 0x1C001B544 (sub_1C001B544.c)
 */

void __fastcall sub_1C001AAEC(__int64 a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  unsigned int v4; // ebx

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 200);
  if ( !v3 || v3 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    sub_1C000AF70((char *)(a1 + 632), 2018);
    return;
  }
  v4 = 4;
  if ( *(int *)(a1 + 272) > 1 )
    v4 = *(_DWORD *)(a1 + 272);
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v3 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      sub_1C001B544(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v2++) + 32LL, v4, sub_1C001B380);
    while ( v2 < **(_DWORD **)(a1 + 200) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF) == 1 )
    goto LABEL_10;
}
