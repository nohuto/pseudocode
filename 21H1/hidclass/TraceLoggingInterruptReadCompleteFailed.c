/*
 * XREFs of TraceLoggingInterruptReadCompleteFailed @ 0x1C0017084
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010E4 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingInterruptReadCompleteFailed()
{
  __int64 v0; // rcx
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // r8
  __int64 v4; // r9
  __int16 v5; // [rsp+30h] [rbp-19h] BYREF
  __int16 v6; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v8; // [rsp+60h] [rbp+17h]
  int v9; // [rsp+68h] [rbp+1Fh]
  int v10; // [rsp+6Ch] [rbp+23h]
  __int16 *v11; // [rsp+70h] [rbp+27h]
  int v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]
  _BYTE v14[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v10 = 0;
    v5 = v1;
    v8 = &v5;
    v9 = 2;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v13 = 0;
    v6 = v2;
    v12 = 2;
    v11 = &v6;
    tlgCreate1Sz_char((__int64)v14, "Pingpong is NULL");
    tlgWriteTransfer_EtwWriteTransfer((__int64)&v7, (unsigned __int8 *)dword_1C0022CC9, v3, v4, 5u, &v7);
  }
}
