/*
 * XREFs of ExpressSaveTphRequesterCapability @ 0x1C002039C
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     ExpressSaveTphMsiXStEntries @ 0x1C00202F8 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C0020524 (ExpressSaveTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphRequesterCapability(__int64 a1)
{
  unsigned int v1; // r8d
  _DWORD *v2; // rbx
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  ULONGLONG v6; // rdx
  int v7; // ebx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v11; // eax
  int v12; // [rsp+30h] [rbp-19h] BYREF
  int v13; // [rsp+34h] [rbp-15h] BYREF
  __int64 v14; // [rsp+38h] [rbp-11h] BYREF
  int v15; // [rsp+40h] [rbp-9h]
  __int16 v16; // [rsp+44h] [rbp-5h]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp+7h] BYREF
  int *v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]
  int *v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+88h] [rbp+3Fh]
  int v23; // [rsp+8Ch] [rbp+43h]

  v1 = *(unsigned __int16 *)(a1 + 1548);
  v2 = (_DWORD *)(a1 + 1552);
  v4 = *(_QWORD *)(a1 + 8);
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  PciReadDeviceConfig(v4, v2, v1, 0xCu);
  v6 = (HIWORD(v2[1]) & 0x7FFu) + 1;
  if ( ((v2[1] >> 9) & 3) != 0 )
  {
    if ( ((v2[1] >> 9) & 3) == 1 )
    {
      v11 = ExpressSaveTphStEntries(a1, v6);
    }
    else
    {
      if ( ((v2[1] >> 9) & 3) != 2 )
      {
        v7 = -1073741811;
        goto LABEL_5;
      }
      v11 = ExpressSaveTphMsiXStEntries(a1, v6);
    }
    v7 = v11;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 >= 0
    && (int)PciReadSlotIdData(
              *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL),
              (__int64)&v14) >= 0
    && PciIsSameDevice(*(_QWORD *)(a1 + 8), (__int64)&v14) )
  {
    *(_BYTE *)(a1 + 1550) = 1;
    _InterlockedIncrement(&PciDebugTphSaveDone);
    return (unsigned int)v7;
  }
LABEL_5:
  *(_BYTE *)(a1 + 1550) = 0;
  _InterlockedIncrement(&PciDebugTphSaveNotDone);
  if ( (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v5, v6) )
  {
    v12 = PciDebugTphSaveNotDone;
    v20 = 0;
    v23 = 0;
    v13 = PciDebugTphSaveDone;
    v18 = &v12;
    v21 = &v13;
    v19 = 4;
    v22 = 4;
    TlgWrite((TraceLoggingHProvider)4, &unk_1C002635D, v8, v9, 4u, &pData);
  }
  return (unsigned int)v7;
}
