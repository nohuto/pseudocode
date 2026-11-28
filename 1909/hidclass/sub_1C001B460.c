/*
 * XREFs of sub_1C001B460 @ 0x1C001B460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

void __fastcall sub_1C001B460(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 15, (__int64)&unk_1C001E168);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
  {
    sub_1C000EAD0(a4, 1);
    sub_1C000AF70((char *)(a4 + 632), 2038);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 568), (PVOID)0x50444954, 0x20u);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 16, (__int64)&unk_1C001E168);
  }
}
