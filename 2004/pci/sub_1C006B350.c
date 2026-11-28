/*
 * XREFs of sub_1C006B350 @ 0x1C006B350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0026BC8 @ 0x1C0026BC8 (sub_1C0026BC8.c)
 */

__int64 __fastcall sub_1C006B350(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(NotificationStructure + 4) - 0x11D046F0CB3A4003LL;
  if ( *(_QWORD *)(NotificationStructure + 4) == 0x11D046F0CB3A4003LL )
    v2 = *(_QWORD *)(NotificationStructure + 12) - 0x3F05139760008FB0LL;
  if ( !v2 )
    sub_1C0026BC8();
  return 0LL;
}
