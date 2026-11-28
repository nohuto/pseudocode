/*
 * XREFs of TraceLoggingIntegerOverflow @ 0x1C001B780
 * Callers:
 *     AllocDeviceResources @ 0x1C0032B9C (AllocDeviceResources.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingIntegerOverflow()
{
  __int64 v0; // rcx
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rcx
  __int16 v6; // [rsp+30h] [rbp-79h] BYREF
  __int16 v7; // [rsp+34h] [rbp-75h] BYREF
  int v8; // [rsp+38h] [rbp-71h] BYREF
  int v9; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v10; // [rsp+40h] [rbp-69h] BYREF
  int v11; // [rsp+44h] [rbp-65h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-59h] BYREF
  __int16 *v13; // [rsp+70h] [rbp-39h]
  __int64 v14; // [rsp+78h] [rbp-31h]
  __int16 *v15; // [rsp+80h] [rbp-29h]
  __int64 v16; // [rsp+88h] [rbp-21h]
  _BYTE v17[16]; // [rsp+90h] [rbp-19h] BYREF
  int *v18; // [rsp+A0h] [rbp-9h]
  __int64 v19; // [rsp+A8h] [rbp-1h]
  int *v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  int *v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  int *v24; // [rsp+D0h] [rbp+27h]
  __int64 v25; // [rsp+D8h] [rbp+2Fh]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v6 = v1;
    v13 = &v6;
    v14 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v7 = v2;
    v16 = 2LL;
    v15 = &v7;
    tlgCreate1Sz_char((__int64)v17, "onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c");
    v8 = 173;
    v18 = &v8;
    v19 = 4LL;
    v20 = &v9;
    v22 = &v10;
    v24 = &v11;
    v9 = v3;
    v21 = 4LL;
    v10 = 400;
    v23 = 4LL;
    v11 = v4;
    v25 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v5, (unsigned __int8 *)dword_1C00230FE, v4, v3, 9u, &v12);
  }
}
