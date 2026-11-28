/*
 * XREFs of TraceLoggingRevisionMismatch @ 0x1C0014B1C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0033730 (HidRegisterMinidriver.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingRevisionMismatch()
{
  __int64 v0; // rcx
  unsigned __int16 *v1; // r8
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-19h] BYREF
  int *v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  int *v8; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  _DWORD *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  __int64 v12; // [rsp+90h] [rbp+37h]
  _DWORD v13[2]; // [rsp+98h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    v13[1] = 0;
    v6 = &v3;
    v3 = 1;
    v8 = &v4;
    v10 = v13;
    v12 = *((_QWORD *)v1 + 1);
    v13[0] = *v1;
    v7 = 4LL;
    v4 = v2;
    v9 = 4LL;
    v11 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_1C0022949, (__int64)v1, v2, 6u, &v5);
  }
}
