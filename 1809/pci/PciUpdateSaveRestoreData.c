/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C0006604
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     PciGetSaveRestoreData @ 0x1C0005990 (PciGetSaveRestoreData.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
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
  int v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  __int16 v15; // [rsp+40h] [rbp-29h]
  _BYTE v16[24]; // [rsp+48h] [rbp-21h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-9h] BYREF
  int *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  int *v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  PciGetSaveRestoreData(a1, (__int64)&v14);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_DWORD *)(a1 + 1352) & 0x1000400) != 0 )
  {
    v7 = *(_WORD *)(a1 + 1022) & 4;
    if ( v7 )
      HIWORD(v14) |= v7;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)v16);
  if ( SlotIdData >= 0 && (LOBYTE(SlotIdData) = PciIsSameDevice(a1, (__int64)v16), (_BYTE)SlotIdData) )
  {
    LOWORD(SlotIdData) = v15;
    *(_QWORD *)a2 = v14;
    *(_WORD *)(a2 + 8) = SlotIdData;
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Reserved + 2);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Reserved + 3);
    if ( (unsigned int)dword_1C002C0C8 > 5 )
    {
      LOBYTE(SlotIdData) = TlgKeywordOn(v6, v5);
      if ( (_BYTE)SlotIdData )
      {
        v12 = *((_DWORD *)&WPP_MAIN_CB.Reserved + 3);
        v20 = 0;
        v23 = 0;
        v13 = *((_DWORD *)&WPP_MAIN_CB.Reserved + 2);
        v18 = &v12;
        v21 = &v13;
        v19 = 4;
        v22 = 4;
        LOBYTE(SlotIdData) = TlgWrite(v8, &unk_1C0024BA7, v9, v10, 4u, &pData);
      }
    }
  }
  return SlotIdData;
}
