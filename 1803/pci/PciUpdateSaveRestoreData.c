/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C0001F10
 * Callers:
 *     PciPowerDownDevice @ 0x1C0002524 (PciPowerDownDevice.c)
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C0052070 (PciDevice_Stop.c)
 * Callees:
 *     PciGetSaveRestoreData @ 0x1C0001FC0 (PciGetSaveRestoreData.c)
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004BC0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 */

char __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  int SlotIdData; // eax
  ULONGLONG v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  __int16 v7; // ax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  int Flink_high; // [rsp+30h] [rbp-39h] BYREF
  int Flink; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int16 v15; // [rsp+40h] [rbp-29h]
  _BYTE v16[24]; // [rsp+48h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-9h] BYREF
  int *p_Flink_high; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  int *p_Flink; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  PciGetSaveRestoreData(a1, &v14);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_DWORD *)(a1 + 1344) & 0x1000400) != 0 )
  {
    v7 = *(_WORD *)(a1 + 1022) & 4;
    if ( v7 )
      HIWORD(v14) |= v7;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(unsigned int *)(a1 + 28), v16);
  if ( SlotIdData >= 0 && (LOBYTE(SlotIdData) = PciIsSameDevice(a1, v16), (_BYTE)SlotIdData) )
  {
    LOWORD(SlotIdData) = v15;
    *(_QWORD *)a2 = v14;
    *(_WORD *)(a2 + 8) = SlotIdData;
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink + 1);
    if ( (unsigned int)dword_1C002A0D0 > 5 )
    {
      LOBYTE(SlotIdData) = TlgKeywordOn(v6, v5);
      if ( (_BYTE)SlotIdData )
      {
        Flink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
        v20 = 0;
        v23 = 0;
        Flink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
        p_Flink_high = &Flink_high;
        p_Flink = &Flink;
        v19 = 4;
        v22 = 4;
        LOBYTE(SlotIdData) = TlgWrite(v8, &unk_1C0022B0F, v9, v10, 4u, &pData);
      }
    }
  }
  return SlotIdData;
}
