/*
 * XREFs of _lambda_6732b0d221472936470c4467a3dbb813_::_lambda_invoker_cdecl_ @ 0x18003A780
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

ULONG __fastcall lambda_6732b0d221472936470c4467a3dbb813_::_lambda_invoker_cdecl_(__int64 a1)
{
  const CHAR *v1; // rdx
  __int64 v2; // r9
  const CHAR *v3; // rdx
  __int64 v4; // r9
  ULONGLONG v5; // r11
  ULONG result; // eax
  _DWORD v7[2]; // [rsp+30h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  void *UserData; // [rsp+50h] [rbp-29h] BYREF
  int v10; // [rsp+58h] [rbp-21h]
  int v11; // [rsp+5Ch] [rbp-1Dh]
  void *v12; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  _DWORD *v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  _BYTE v17[16]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  _BYTE v20[16]; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v21[16]; // [rsp+B0h] [rbp+37h] BYREF

  if ( dword_1805CCE00 > 5u )
  {
    v1 = *(const CHAR **)(a1 + 48);
    v7[0] = *(_DWORD *)(a1 + 4);
    v15 = v7;
    v16 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, v1);
    v3 = *(const CHAR **)(v2 + 40);
    v18 = v2 + 56;
    v19 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, v3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *(LPCWSTR *)(v4 + 16));
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1805CCE08;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = v5;
    v10 = *(unsigned __int16 *)off_1805CCE08;
    v12 = &unk_1804F5D3D;
    v11 = 2;
    v13 = 56;
    v14 = 1;
    v7[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EventWriteTransfer(qword_1805CCE20, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
