/*
 * XREFs of TraceLoggingGetCollectionDescFailed @ 0x1C0018E54
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptWriteComplete @ 0x1C00098F0 (HidpInterruptWriteComplete.c)
 *     HidpWriteReport @ 0x1C0009C60 (HidpWriteReport.c)
 *     GetCollectionDesc @ 0x1C000AF80 (GetCollectionDesc.c)
 *     HidpIrpMajorRead @ 0x1C000B880 (HidpIrpMajorRead.c)
 *     HidpRestrictAccess @ 0x1C000DDA0 (HidpRestrictAccess.c)
 *     HidpGetCollectionDescriptor @ 0x1C000E7F0 (HidpGetCollectionDescriptor.c)
 *     HidpGetCollectionInformation @ 0x1C000E8C0 (HidpGetCollectionInformation.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingGetCollectionDescFailed()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-19h] BYREF
  __int16 v6; // [rsp+34h] [rbp-15h] BYREF
  int v7; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  __int16 *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v5 = v3;
    v9 = &v5;
    v10 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v6 = v4;
    v12 = 2LL;
    v11 = &v6;
    v13 = &v7;
    v7 = v1;
    v14 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_1C0022E40, v1, v2, 5u, &v8);
  }
}
