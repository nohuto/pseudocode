/*
 * XREFs of ?UpdateVersionString@@YAXXZ @ 0x18001A2B4
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001814C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 */

void UpdateVersionString(void)
{
  CServiceModule *v0; // rcx
  __int64 v1; // rbx
  LSTATUS v2; // ecx
  LSTATUS v3; // eax
  CServiceModule *v4; // rax
  __int64 v5; // rbx
  __int16 v6; // [rsp+58h] [rbp+17h] BYREF
  _BYTE v7[2]; // [rsp+5Ah] [rbp+19h] BYREF
  char v8; // [rsp+5Ch] [rbp+1Bh]
  __int16 v9; // [rsp+5Eh] [rbp+1Dh]
  __int128 v10; // [rsp+70h] [rbp+2Fh]
  int v11; // [rsp+84h] [rbp+43h]
  int v12; // [rsp+88h] [rbp+47h]
  HKEY hKey; // [rsp+A8h] [rbp+67h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v1 )
  {
    memset_0(v7, 0, 0x36uLL);
    v6 = 56;
    v11 = 0x20000;
    v10 = MobTabEventGuid;
    v8 = 1;
    v9 = 1558;
    v12 = 1558;
    EtwLogTraceEvent(v1, &v6);
    v0 = WPP_GLOBAL_Control;
  }
  if ( v0 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v0 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v0 + 2),
      10LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_UpdateVersionString");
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
      && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        (unsigned int)"PENSERVICE_UpdateVersionString",
        v3);
    }
    RegCloseKey(hKey);
    goto LABEL_15;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    goto LABEL_19;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      (unsigned int)"PENSERVICE_UpdateVersionString",
      v2);
LABEL_15:
    v4 = WPP_GLOBAL_Control;
  }
  if ( v4 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v4 + 2),
      13LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_UpdateVersionString");
    v4 = WPP_GLOBAL_Control;
  }
LABEL_19:
  v5 = *((_QWORD *)v4 + 7);
  if ( v5 )
  {
    memset_0(v7, 0, 0x36uLL);
    v11 = 0x20000;
    v6 = 56;
    v8 = 2;
    v10 = MobTabEventGuid;
    v9 = 1558;
    v12 = 1558;
    EtwLogTraceEvent(v5, &v6);
  }
}
