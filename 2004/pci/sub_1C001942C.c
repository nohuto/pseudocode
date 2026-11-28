/*
 * XREFs of sub_1C001942C @ 0x1C001942C
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 * Callees:
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 *     sub_1C0019D84 @ 0x1C0019D84 (sub_1C0019D84.c)
 */

NTSTATUS __fastcall sub_1C001942C(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // r8d

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0019C84(*((_QWORD *)Context + 109), 4, 5, 26, (__int64)&unk_1C0029AE0, *((_DWORD *)Context + 73));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 33),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)CompletionFunction,
             Context,
             0LL);
  if ( result < 0 && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    return sub_1C0019D84(*((_QWORD *)Context + 109), 2, v3, 27);
  return result;
}
