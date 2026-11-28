/*
 * XREFs of sub_140007E3C @ 0x140007E3C
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_140007E3C(char a1)
{
  ULONG ActiveConsoleId; // eax
  __int64 InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  InputBuffer = 0LL;
  LODWORD(InputBuffer) = NtCurrentPeb()->SessionId;
  ActiveConsoleId = RtlGetActiveConsoleId();
  BYTE5(InputBuffer) = a1;
  BYTE4(InputBuffer) = (_DWORD)InputBuffer == ActiveConsoleId;
  return NtPowerInformation(SessionLockState, &InputBuffer, 8u, 0LL, 0);
}
