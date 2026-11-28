/*
 * XREFs of TraceLoggingIrpCreateFailed @ 0x1C00159FC
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingIrpCreateFailed()
{
  __int64 v0; // rcx
  const CHAR *v1; // r8
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // [rsp+30h] [rbp-19h] BYREF
  __int16 v7; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  __int16 *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  _BYTE v15[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v11 = 0;
    v6 = v2;
    v9 = &v6;
    v10 = 2;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v14 = 0;
    v7 = v3;
    v13 = 2;
    v12 = &v7;
    tlgCreate1Sz_char((__int64)v15, v1);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v8, (unsigned __int8 *)dword_1C0022AEA, v4, v5, 5u, &v8);
  }
}
