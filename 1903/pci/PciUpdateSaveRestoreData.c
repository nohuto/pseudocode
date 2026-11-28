/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C0009F6C
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0059A40 (PciDevice_Stop.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciGetSaveRestoreData @ 0x1C000A030 (PciGetSaveRestoreData.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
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
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  int v17; // [rsp+50h] [rbp-19h]
  __int16 v18; // [rsp+54h] [rbp-15h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-9h] BYREF
  int *v20; // [rsp+80h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]
  int *v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]

  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v14 = 0LL;
  v15 = 0;
  PciGetSaveRestoreData(a1, &v14);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_DWORD *)(a1 + 1408) & 0x1000400) != 0 )
  {
    v7 = *(_WORD *)(a1 + 1070) & 4;
    if ( v7 )
      HIWORD(v14) |= v7;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 128), *(_DWORD *)(a1 + 32), (__int64)&v16);
  if ( SlotIdData >= 0 && (LOBYTE(SlotIdData) = PciIsSameDevice(a1, (__int64)&v16), (_BYTE)SlotIdData) )
  {
    LOWORD(SlotIdData) = v15;
    *(_QWORD *)a2 = v14;
    *(_WORD *)(a2 + 8) = SlotIdData;
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Reserved + 2);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Reserved + 3);
    if ( (unsigned int)dword_1C002D0D8 > 5 )
    {
      LOBYTE(SlotIdData) = TlgKeywordOn(v6, v5);
      if ( (_BYTE)SlotIdData )
      {
        v12 = *((_DWORD *)&WPP_MAIN_CB.Reserved + 3);
        v22 = 0;
        v25 = 0;
        v13 = *((_DWORD *)&WPP_MAIN_CB.Reserved + 2);
        v20 = &v12;
        v23 = &v13;
        v21 = 4;
        v24 = 4;
        LOBYTE(SlotIdData) = TlgWrite(v8, &unk_1C0026033, v9, v10, 4u, &pData);
      }
    }
  }
  return SlotIdData;
}
