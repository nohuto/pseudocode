/*
 * XREFs of TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011A64
 * Callers:
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0006FC4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0006FF8 (_TlgWrite.c)
 */

void __fastcall TraceLoggingIoRegisterDeviceInterfaceFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r8
  const GUID *v4; // r9
  int v5; // r10d
  __int16 v6; // r11
  __int16 v7; // ax
  __int16 v8; // ax
  __int16 v9; // [rsp+30h] [rbp-29h] BYREF
  __int16 v10; // [rsp+34h] [rbp-25h] BYREF
  int v11; // [rsp+38h] [rbp-21h] BYREF
  int v12; // [rsp+3Ch] [rbp-1Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v14; // [rsp+60h] [rbp+7h]
  __int64 v15; // [rsp+68h] [rbp+Fh]
  __int16 *v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]
  int *v20; // [rsp+90h] [rbp+37h]
  __int64 v21; // [rsp+98h] [rbp+3Fh]

  if ( a1 && (unsigned int)dword_1C001F000 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v3 )
      v7 = *(_WORD *)(v3 + 32);
    else
      v7 = v6;
    v9 = v7;
    if ( v3 )
      v8 = *(_WORD *)(v3 + 34);
    else
      v8 = v6;
    v10 = v8;
    v14 = &v9;
    v16 = &v10;
    v18 = &v11;
    v20 = &v12;
    v11 = v5;
    v12 = (int)v4;
    v15 = 2LL;
    v17 = 2LL;
    v19 = 4LL;
    v21 = 4LL;
    TlgWrite(v2, &unk_1C001B265, (LPCGUID)v3, v4, 6u, &pData);
  }
}
