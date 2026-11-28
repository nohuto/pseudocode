/*
 * XREFs of ?UpdateVersionString@@YAXXZ @ 0x18001BE54
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 */

void UpdateVersionString(void)
{
  _QWORD *v0; // rcx
  __int64 v1; // rax
  LSTATUS v2; // ecx
  LSTATUS v3; // eax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int16 v6; // [rsp+50h] [rbp+17h] BYREF
  __int128 v7; // [rsp+52h] [rbp+19h]
  _BYTE v8[34]; // [rsp+62h] [rbp+29h]
  __int16 v9; // [rsp+84h] [rbp+4Bh]
  __int16 v10; // [rsp+86h] [rbp+4Dh]
  HKEY hKey; // [rsp+A0h] [rbp+67h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v1 )
  {
    v6 = 56;
    *(_OWORD *)&v8[16] = 0LL;
    v7 = 0LL;
    v9 = 0;
    *(_QWORD *)v8 = 0LL;
    v10 = 0;
    *(_QWORD *)&v8[26] = 0x61600020000LL;
    BYTE2(v7) = 1;
    *(_OWORD *)&v8[6] = MobTabEventGuid;
    WORD2(v7) = 1558;
    EtwLogTraceEvent(v1, &v6);
    v0 = WPP_GLOBAL_Control;
  }
  if ( v0 != &WPP_GLOBAL_Control && (*((_BYTE *)v0 + 28) & 0x10) != 0 )
    WPP_SF_s(v0[2], 10LL, &WPP_e96113d8a93d3268469038cfc2702634_Traceguids, "PENSERVICE_UpdateVersionString");
  v2 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Tablet PC",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( !v2 )
  {
    v3 = RegSetValueExW(hKey, L"Ident", 0, 1u, L"2.0", 8u);
    if ( v3
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        (unsigned int)"PENSERVICE_UpdateVersionString",
        v3);
    }
    RegCloseKey(hKey);
    goto LABEL_15;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      (unsigned int)"PENSERVICE_UpdateVersionString",
      v2);
LABEL_15:
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(v4[2], 13LL, &WPP_e96113d8a93d3268469038cfc2702634_Traceguids, "PENSERVICE_UpdateVersionString");
    v4 = WPP_GLOBAL_Control;
  }
LABEL_19:
  v5 = v4[7];
  if ( v5 )
  {
    *(_OWORD *)&v8[16] = 0LL;
    *(_QWORD *)&v8[26] = 0x61600020000LL;
    v7 = 0LL;
    v9 = 0;
    *(_QWORD *)v8 = 0LL;
    v10 = 0;
    v6 = 56;
    BYTE2(v7) = 2;
    *(_OWORD *)&v8[6] = MobTabEventGuid;
    WORD2(v7) = 1558;
    EtwLogTraceEvent(v5, &v6);
  }
}
