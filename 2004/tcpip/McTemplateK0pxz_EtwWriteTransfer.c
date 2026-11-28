/*
 * XREFs of McTemplateK0pxz_EtwWriteTransfer @ 0x1C01011C0
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C010296C (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EECFC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0pxz_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const wchar_t *a6)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  __int64 v11; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  __int64 *v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+68h] [rbp+1Fh]
  const wchar_t *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  __int64 v20; // [rsp+B8h] [rbp+6Fh] BYREF

  v20 = a4;
  v14 = 8LL;
  v13 = &v20;
  v11 = 0LL;
  v7 = a6;
  v15 = &v11;
  v16 = 8LL;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v18 = v9;
  v19 = 0;
  if ( !a6 )
    v7 = L"NULL";
  v17 = v7;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_DISCONNECT_TCB_REQUEST, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v12);
}
