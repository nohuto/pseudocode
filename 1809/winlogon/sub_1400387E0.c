/*
 * XREFs of sub_1400387E0 @ 0x1400387E0
 * Callers:
 *     sub_140006C80 @ 0x140006C80 (sub_140006C80.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_1400160C0 @ 0x1400160C0 (sub_1400160C0.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005C760 @ 0x14005C760 (sub_14005C760.c)
 *     sub_140063640 @ 0x140063640 (sub_140063640.c)
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_1400381BC @ 0x1400381BC (sub_1400381BC.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 */

_UNKNOWN **__fastcall sub_1400387E0(int a1, __int64 a2)
{
  __int64 v2; // rcx
  _UNKNOWN **result; // rax
  NTSTATUS v4; // eax
  __int64 v5; // r9
  const wchar_t *v6; // r9
  int v7; // [rsp+40h] [rbp+8h] BYREF
  char InputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v7 = a1;
  v2 = *(_QWORD *)(a2 + 16);
  InputBuffer = 0;
  if ( sub_140007F90(v2) )
  {
    InputBuffer = v7;
    v4 = NtPowerInformation(SessionAllowExternalDmaDevices, &InputBuffer, 1u, 0LL, 0);
    v5 = (unsigned int)v4;
    if ( v4 >= 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        v6 = L" present On Desktop ";
        if ( !v7 )
          v6 = L" not on Desktop";
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 116LL, &unk_14008B430, v6);
      }
      return (_UNKNOWN **)sub_1400381BC((__int64)&v7);
    }
    else
    {
      result = &off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        return (_UNKNOWN **)sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 115LL, &unk_14008B430, v5);
      }
    }
  }
  else
  {
    result = &off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      return (_UNKNOWN **)sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 114LL, &unk_14008B430);
    }
  }
  return result;
}
