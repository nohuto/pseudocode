/*
 * XREFs of ExpressSaveTphRequesterCapability @ 0x1C001FB08
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C00192C8 (ExpressSavePortRegisters.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     ExpressSaveTphMsiXStEntries @ 0x1C001FA70 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C001FC80 (ExpressSaveTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphRequesterCapability(__int64 a1)
{
  __int64 v1; // rbx
  const struct _TlgProvider_t *v3; // rcx
  ULONGLONG v4; // rdx
  int v5; // ebx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v9; // eax
  int v10; // [rsp+30h] [rbp-19h] BYREF
  int v11; // [rsp+34h] [rbp-15h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp+7h] BYREF
  int *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  int *v17; // [rsp+80h] [rbp+37h]
  int v18; // [rsp+88h] [rbp+3Fh]
  int v19; // [rsp+8Ch] [rbp+43h]

  v1 = a1 + 1544;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (void *)(a1 + 1544), *(unsigned __int16 *)(a1 + 1540), 0xCu);
  v4 = (HIWORD(*(_DWORD *)(v1 + 4)) & 0x7FFu) + 1;
  if ( ((*(_DWORD *)(v1 + 4) >> 9) & 3) != 0 )
  {
    if ( ((*(_DWORD *)(v1 + 4) >> 9) & 3) == 1 )
    {
      v9 = ExpressSaveTphStEntries(a1, v4);
    }
    else
    {
      if ( ((*(_DWORD *)(v1 + 4) >> 9) & 3) != 2 )
      {
        v5 = -1073741811;
        goto LABEL_5;
      }
      v9 = ExpressSaveTphMsiXStEntries(a1, v4);
    }
    v5 = v9;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0
    && (int)PciReadSlotIdData(
              *(_QWORD *)(*(_QWORD *)(a1 + 8) + 80LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL),
              (__int64)v12) >= 0
    && PciIsSameDevice(*(_QWORD *)(a1 + 8), (__int64)v12) )
  {
    *(_BYTE *)(a1 + 1542) = 1;
    _InterlockedIncrement(&PciDebugTphSaveDone);
    return (unsigned int)v5;
  }
LABEL_5:
  *(_BYTE *)(a1 + 1542) = 0;
  _InterlockedIncrement(&PciDebugTphSaveNotDone);
  if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v3, v4) )
  {
    v10 = PciDebugTphSaveNotDone;
    v16 = 0;
    v19 = 0;
    v11 = PciDebugTphSaveDone;
    v14 = &v10;
    v17 = &v11;
    v15 = 4;
    v18 = 4;
    TlgWrite((TraceLoggingHProvider)4, &unk_1C0024ED1, v6, v7, 4u, &pData);
  }
  return (unsigned int)v5;
}
