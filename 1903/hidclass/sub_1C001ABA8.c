/*
 * XREFs of sub_1C001ABA8 @ 0x1C001ABA8
 * Callers:
 *     sub_1C001CA70 @ 0x1C001CA70 (sub_1C001CA70.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000F190 @ 0x1C000F190 (sub_1C000F190.c)
 *     sub_1C001AFF0 @ 0x1C001AFF0 (sub_1C001AFF0.c)
 */

__int64 __fastcall sub_1C001ABA8(char *Context)
{
  POWER_STATE v1; // ebx
  NTSTATUS v3; // eax
  int v4; // edx

  v1.SystemState = *(_DWORD *)(Context + 268);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C000F190(*((_QWORD *)Context + 75), 5, 9, 48, (__int64)&unk_1C001E168, *(_QWORD *)Context, v1.SystemState);
  _InterlockedExchange((volatile __int32 *)Context + 76, 2);
  v3 = PoRequestPowerIrp(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 0, v1, sub_1C001AFF0, Context, 0LL);
  if ( v3 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v4) = 5;
      sub_1C000A390(*((_QWORD *)Context + 75), v4, 9, 49, (__int64)&unk_1C001E168, *(_QWORD *)Context, v3);
    }
    sub_1C001AFF0(*(PDEVICE_OBJECT *)Context, 0, v1, Context, 0LL);
  }
  return 2013LL;
}
