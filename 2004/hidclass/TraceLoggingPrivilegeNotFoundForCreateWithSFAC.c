/*
 * XREFs of TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C001043C
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C00029A0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingPrivilegeNotFoundForCreateWithSFAC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // r10
  __int16 v9; // ax
  __int16 v10; // ax
  char v11; // [rsp+30h] [rbp-61h] BYREF
  __int16 v12; // [rsp+34h] [rbp-5Dh] BYREF
  __int16 v13; // [rsp+38h] [rbp-59h] BYREF
  __int16 v14; // [rsp+3Ch] [rbp-55h] BYREF
  __int16 v15; // [rsp+40h] [rbp-51h] BYREF
  int v16; // [rsp+44h] [rbp-4Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-41h] BYREF
  __int16 *v18; // [rsp+70h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-19h]
  __int16 *v20; // [rsp+80h] [rbp-11h]
  __int64 v21; // [rsp+88h] [rbp-9h]
  __int16 *v22; // [rsp+90h] [rbp-1h]
  __int64 v23; // [rsp+98h] [rbp+7h]
  __int16 *v24; // [rsp+A0h] [rbp+Fh]
  __int64 v25; // [rsp+A8h] [rbp+17h]
  char *v26; // [rsp+B0h] [rbp+1Fh]
  __int64 v27; // [rsp+B8h] [rbp+27h]
  int *v28; // [rsp+C0h] [rbp+2Fh]
  __int64 v29; // [rsp+C8h] [rbp+37h]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v5 )
      v9 = *(_WORD *)(v5 + 108);
    else
      v9 = 0;
    v12 = v9;
    v18 = &v12;
    v19 = 2LL;
    if ( v5 )
      v10 = *(_WORD *)(v5 + 110);
    else
      v10 = 0;
    v13 = v10;
    v21 = 2LL;
    v20 = &v13;
    v22 = &v14;
    v24 = &v15;
    v26 = &v11;
    v16 = a5;
    v28 = &v16;
    v14 = v8;
    v23 = 2LL;
    v15 = v6;
    v25 = 2LL;
    v11 = v7;
    v27 = 1LL;
    v29 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v5, (unsigned __int8 *)dword_1C0022EF8, v6, v7, 8u, &v17);
  }
}
