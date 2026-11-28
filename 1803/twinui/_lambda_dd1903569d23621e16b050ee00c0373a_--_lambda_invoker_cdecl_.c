/*
 * XREFs of _lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_ @ 0x1800205A0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18002089C (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

ULONG __fastcall lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_(__int64 a1)
{
  const CHAR *v1; // rdx
  __int64 v2; // r9
  const CHAR *v3; // rdx
  __int64 v4; // r9
  ULONGLONG v5; // r11
  ULONG result; // eax
  int v7; // [rsp+30h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  void *UserData; // [rsp+50h] [rbp-29h] BYREF
  int v10; // [rsp+58h] [rbp-21h]
  int v11; // [rsp+5Ch] [rbp-1Dh]
  void *v12; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  int *v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  _BYTE v17[16]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]
  _BYTE v20[16]; // [rsp+A0h] [rbp+27h] BYREF
  _BYTE v21[16]; // [rsp+B0h] [rbp+37h] BYREF

  if ( dword_180552B20 > 5u )
  {
    v1 = *(const CHAR **)(a1 + 48);
    v7 = *(_DWORD *)(a1 + 4);
    v15 = &v7;
    v16 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, v1);
    v3 = *(const CHAR **)(v2 + 40);
    v18 = v2 + 56;
    v19 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, v3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *(LPCWSTR *)(v4 + 16));
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_180552B28;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180481F74 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v5;
    v10 = *(unsigned __int16 *)off_180552B28;
    v12 = &unk_180481F7F;
    v11 = 2;
    v13 = 56;
    v14 = 1;
    return EventWriteTransfer(qword_180552B40, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}
