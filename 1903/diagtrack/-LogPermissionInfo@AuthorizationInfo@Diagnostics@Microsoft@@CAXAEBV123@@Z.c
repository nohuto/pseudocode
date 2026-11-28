/*
 * XREFs of ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800ADD34
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800AE354 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BB8C0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo(
        const struct Microsoft::Diagnostics::AuthorizationInfo *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r9
  unsigned int Data1; // edx
  char v4; // al
  char v5; // [rsp+30h] [rbp-D0h] BYREF
  bool v6; // [rsp+31h] [rbp-CFh] BYREF
  bool v7; // [rsp+32h] [rbp-CEh] BYREF
  bool v8; // [rsp+33h] [rbp-CDh] BYREF
  bool v9; // [rsp+34h] [rbp-CCh] BYREF
  bool v10; // [rsp+35h] [rbp-CBh] BYREF
  bool v11; // [rsp+36h] [rbp-CAh] BYREF
  bool v12; // [rsp+37h] [rbp-C9h] BYREF
  bool v13; // [rsp+38h] [rbp-C8h] BYREF
  bool v14; // [rsp+39h] [rbp-C7h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  char *v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h]
  bool *v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  bool *v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  bool *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  bool *v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  bool *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  bool *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  bool *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  bool *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  bool *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      Data1 = v2->Data1;
      v4 = v2->Data1;
      v17 = 1LL;
      v19 = 1LL;
      v5 = v4 & 1;
      v16 = &v5;
      v21 = 1LL;
      v6 = (Data1 & 2) != 0;
      v18 = &v6;
      v23 = 1LL;
      v7 = (Data1 & 4) != 0;
      v20 = &v7;
      v25 = 1LL;
      v8 = (Data1 & 8) != 0;
      v22 = &v8;
      v27 = 1LL;
      v9 = (Data1 & 0x10) != 0;
      v24 = &v9;
      v29 = 1LL;
      v10 = (Data1 & 0x20) != 0;
      v26 = &v10;
      v31 = 1LL;
      v11 = (Data1 & 0x80) != 0;
      v28 = &v11;
      v33 = 1LL;
      v12 = (Data1 & 0x200) != 0;
      v30 = &v12;
      v13 = (Data1 & 0x400) != 0;
      v14 = (Data1 & 0x800) != 0;
      v32 = &v13;
      v34 = &v14;
      v35 = 1LL;
      TlgWrite(v1, &unk_1802D5E17, (LPCGUID)1, v2, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
