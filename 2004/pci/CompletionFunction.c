/*
 * XREFs of CompletionFunction @ 0x1C0018DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 *     sub_1C0019D84 @ 0x1C0019D84 (sub_1C0019D84.c)
 */

void __fastcall CompletionFunction(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v6; // rax
  char v7; // si
  KIRQL v8; // al

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0019D84(*((_QWORD *)Context + 109), 4, (POWER_STATE)PowerState.SystemState, 17);
  v6 = *((_QWORD *)Context + 18);
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
    sub_1C0018EF8(Context, 4LL);
  v7 = 1;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    if ( (*((_DWORD *)Context + 182) & 0x40000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)Context + 91, 0xFFFFFFFFFFFBFFFFuLL);
      sub_1C0005C00((volatile signed __int32 *)Context, 3);
    }
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 70);
    if ( (*((_DWORD *)Context + 182) & 0x20000) != 0 )
      _InterlockedAnd64((volatile signed __int64 *)Context + 91, 0xFFFFFFFFFFFDFFFFuLL);
    else
      v7 = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 70, v8);
    if ( v7 )
      sub_1C0005C00((volatile signed __int32 *)Context, 6);
  }
}
