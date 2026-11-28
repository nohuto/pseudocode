/*
 * XREFs of TraceLoggingGetCollectionDescFailed @ 0x1C0016B24
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0002CE0 (HidpIrpMajorRead.c)
 *     GetCollectionDesc @ 0x1C0003820 (GetCollectionDesc.c)
 *     HidpWriteReport @ 0x1C0003B90 (HidpWriteReport.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptWriteComplete @ 0x1C0006A40 (HidpInterruptWriteComplete.c)
 *     HidpGetCollectionDescriptor @ 0x1C000A700 (HidpGetCollectionDescriptor.c)
 *     HidpGetCollectionInformation @ 0x1C000A7C0 (HidpGetCollectionInformation.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0012F00 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0012F34 (_TlgWrite.c)
 */

void __fastcall TraceLoggingGetCollectionDescFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  int v9; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int16 *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0025058 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v5 = *(_WORD *)(v2 + 32);
    else
      v5 = 0;
    v7 = v5;
    if ( v2 )
      v6 = *(_WORD *)(v2 + 34);
    else
      v6 = 0;
    v8 = v6;
    v11 = &v7;
    v13 = &v8;
    v15 = &v9;
    v9 = (int)v3;
    v12 = 2LL;
    v14 = 2LL;
    v16 = 4LL;
    TlgWrite((TraceLoggingHProvider)v2, &unk_1C00200DA, v3, v4, 5u, &pData);
  }
}
