/*
 * XREFs of HidNotifyPresence @ 0x1C0012DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 *     sub_1C001D808 @ 0x1C001D808 (sub_1C001D808.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  __int64 v4; // r14
  signed __int32 v5; // eax
  char v6; // bp
  int v7; // edx

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 1, 15, (__int64)&unk_1C001E300);
  v4 = *((_QWORD *)DeviceObject + 8);
  v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 544), IsPresent, IsPresent == 0);
  v6 = v5;
  if ( v5 == IsPresent )
    goto LABEL_9;
  if ( !IsPresent )
    sub_1C001D808(v4 + 32);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)v4, BusRelations);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(v7) = 4;
    sub_1C0013550(*(_QWORD *)(v4 + 632), v7, 1, 16, (__int64)&unk_1C001E300, *(_QWORD *)(v4 + 32), v6, IsPresent);
LABEL_9:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 1, 17, (__int64)&unk_1C001E300);
  }
  return 0;
}
