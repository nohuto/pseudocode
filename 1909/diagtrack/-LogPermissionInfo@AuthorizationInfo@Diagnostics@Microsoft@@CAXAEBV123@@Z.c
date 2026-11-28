/*
 * XREFs of ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800B55D4
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800B5828 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C2D20 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005CC90 (-IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1)
{
  Microsoft::Diagnostics::AuthorizationInfo *v1; // r9
  int v2; // ecx
  char v3; // al
  __int64 v4; // rdx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  char v7; // [rsp+30h] [rbp-D0h] BYREF
  bool v8; // [rsp+31h] [rbp-CFh] BYREF
  bool v9; // [rsp+32h] [rbp-CEh] BYREF
  bool v10; // [rsp+33h] [rbp-CDh] BYREF
  bool v11; // [rsp+34h] [rbp-CCh] BYREF
  bool v12; // [rsp+35h] [rbp-CBh] BYREF
  bool v13; // [rsp+36h] [rbp-CAh] BYREF
  bool v14; // [rsp+37h] [rbp-C9h] BYREF
  bool v15; // [rsp+38h] [rbp-C8h] BYREF
  bool v16; // [rsp+39h] [rbp-C7h] BYREF
  bool IsProcessorMode; // [rsp+3Ah] [rbp-C6h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  char *v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  bool *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  bool *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  bool *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  bool *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  bool *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  bool *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  bool *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  bool *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  bool *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  bool *p_IsProcessorMode; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      v2 = *(_DWORD *)v1;
      v3 = *(_DWORD *)v1;
      v20 = 1LL;
      v22 = 1LL;
      v7 = v3 & 1;
      v19 = &v7;
      v24 = 1LL;
      v8 = (v2 & 2) != 0;
      v21 = &v8;
      v26 = 1LL;
      v9 = (v2 & 4) != 0;
      v23 = &v9;
      v28 = 1LL;
      v10 = (v2 & 8) != 0;
      v25 = &v10;
      v30 = 1LL;
      v11 = (v2 & 0x10) != 0;
      v27 = &v11;
      v32 = 1LL;
      v12 = (v2 & 0x20) != 0;
      v29 = &v12;
      v34 = 1LL;
      v13 = (v2 & 0x80) != 0;
      v31 = &v13;
      v36 = 1LL;
      v14 = (v2 & 0x200) != 0;
      v33 = &v14;
      v15 = (v2 & 0x400) != 0;
      v16 = (v2 & 0x800) != 0;
      v35 = &v15;
      v38 = 1LL;
      v37 = &v16;
      IsProcessorMode = Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode(v1);
      p_IsProcessorMode = &IsProcessorMode;
      v40 = v4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DC93F, v5, v6, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
