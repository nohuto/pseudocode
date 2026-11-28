/*
 * XREFs of sub_1C001A9BC @ 0x1C001A9BC
 * Callers:
 *     sub_1C001CA30 @ 0x1C001CA30 (sub_1C001CA30.c)
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001B544 @ 0x1C001B544 (sub_1C001B544.c)
 */

void __fastcall sub_1C001A9BC(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 10, (__int64)&unk_1C001E168);
  v2 = *(_DWORD **)(a1 + 200);
  if ( !v2 || v2 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_11:
    sub_1C000EAD0(a1, 1);
    sub_1C000AF70((char *)(a1 + 632), 2038);
    goto LABEL_12;
  }
  v3 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v2 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      sub_1C001B544(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v3++) + 32LL, 1LL, sub_1C001B460);
    while ( v3 < **(_DWORD **)(a1 + 200) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF) == 1 )
    goto LABEL_11;
LABEL_12:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 11, (__int64)&unk_1C001E168);
  }
}
