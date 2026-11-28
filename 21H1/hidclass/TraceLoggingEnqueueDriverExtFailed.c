/*
 * XREFs of TraceLoggingEnqueueDriverExtFailed @ 0x1C001499C
 * Callers:
 *     EnqueueDriverExt @ 0x1C0033B60 (EnqueueDriverExt.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingEnqueueDriverExtFailed()
{
  unsigned __int16 *v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+40h] [rbp-9h] BYREF
  int *v4; // [rsp+60h] [rbp+17h]
  __int64 v5; // [rsp+68h] [rbp+1Fh]
  _DWORD *v6; // [rsp+70h] [rbp+27h]
  __int64 v7; // [rsp+78h] [rbp+2Fh]
  __int64 v8; // [rsp+80h] [rbp+37h]
  _DWORD v9[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    v2 = -1073741438;
    v4 = &v2;
    v5 = 4LL;
    v6 = v9;
    v8 = *((_QWORD *)v0 + 1);
    v9[0] = *v0;
    v7 = 2LL;
    v9[1] = 0;
    tlgWriteTransfer_EtwWriteTransfer(0LL, (unsigned __int8 *)dword_1C0022995, (__int64)v0, v1, 5u, &v3);
  }
}
