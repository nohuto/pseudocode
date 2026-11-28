/*
 * XREFs of ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x18001F7E4
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001981C (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x18001F55C (-EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z.c)
 * Callees:
 *     memset_0 @ 0x18000DE1E (memset_0.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     ?AddUserAgentString@@YAJK@Z @ 0x18001F440 (-AddUserAgentString@@YAJK@Z.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x18001F5F4 (-RemoveUserAgentString@@YAJK@Z.c)
 */

void __fastcall CTabTipProcessInfo::_AddRemoveUserAgentStringKey(int a1)
{
  CServiceModule *v2; // rcx
  __int64 v3; // rbx
  CServiceModule *v4; // rax
  __int64 v5; // rbx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v7[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v8; // [rsp+24h] [rbp-3Ch]
  __int16 v9; // [rsp+26h] [rbp-3Ah]
  __int128 v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+50h] [rbp-10h]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
  {
    memset_0(v7, 0, 0x36uLL);
    v6 = 56;
    v11 = 0x20000;
    v10 = MobTabEventGuid;
    v8 = 1;
    v9 = 1559;
    v12 = 1559;
    EtwLogTraceEvent(v3, &v6);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v2 + 2),
      0x16u,
      (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
  if ( a1 )
  {
    AddUserAgentString(0);
    AddUserAgentString(512);
  }
  else
  {
    RemoveUserAgentString(0);
    RemoveUserAgentString(0x200u);
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      (__int64)&WPP_b16afa367c33354e8c2fd4d5aba14976_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *((_QWORD *)v4 + 7);
  if ( v5 )
  {
    memset_0(v7, 0, 0x36uLL);
    v6 = 56;
    v11 = 0x20000;
    v10 = MobTabEventGuid;
    v8 = 2;
    v9 = 1559;
    v12 = 1559;
    EtwLogTraceEvent(v5, &v6);
  }
}
