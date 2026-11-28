/*
 * XREFs of ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800C00AC
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C02E8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CF100 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013B78 (-IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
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
  bool IsProcessorMode; // [rsp+39h] [rbp-C7h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  char *v18; // [rsp+60h] [rbp-A0h]
  __int64 v19; // [rsp+68h] [rbp-98h]
  bool *v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  bool *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  bool *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  bool *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  bool *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  bool *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  bool *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  bool *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  bool *p_IsProcessorMode; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      v2 = *(_DWORD *)v1;
      v3 = *(_DWORD *)v1;
      v19 = 1LL;
      v21 = 1LL;
      v7 = v3 & 1;
      v18 = &v7;
      v23 = 1LL;
      v8 = (v2 & 2) != 0;
      v20 = &v8;
      v25 = 1LL;
      v9 = (v2 & 4) != 0;
      v22 = &v9;
      v27 = 1LL;
      v10 = (v2 & 8) != 0;
      v24 = &v10;
      v29 = 1LL;
      v11 = (v2 & 0x10) != 0;
      v26 = &v11;
      v31 = 1LL;
      v12 = (v2 & 0x20) != 0;
      v28 = &v12;
      v33 = 1LL;
      v13 = (v2 & 0x80) != 0;
      v30 = &v13;
      v14 = (v2 & 0x200) != 0;
      v15 = (v2 & 0x400) != 0;
      v32 = &v14;
      v35 = 1LL;
      v34 = &v15;
      IsProcessorMode = Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode(v1);
      p_IsProcessorMode = &IsProcessorMode;
      v37 = v4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AE74D, v5, v6, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
