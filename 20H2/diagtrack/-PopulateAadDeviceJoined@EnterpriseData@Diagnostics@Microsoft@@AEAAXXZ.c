/*
 * XREFs of ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B2CE8
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B11D0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_8bfd6c39414a6d3fa115b58a3b94465b_::operator() @ 0x1801B16D8 (_lambda_8bfd6c39414a6d3fa115b58a3b94465b_--operator().c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B25F8 (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B2A9C (-OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18013FD44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18013FD44.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801B0ACC (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801B0BA0 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801B0BD4 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
 *     _lambda_9ccbf4be0eb9280aa14a428531c919e5_::operator() @ 0x1801B190C (_lambda_9ccbf4be0eb9280aa14a428531c919e5_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // di
  bool v3; // al
  const wchar_t *v4; // rdx
  int AadJoinInformation; // eax
  __int64 v6; // r8
  int v7; // esi
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v10; // [rsp+60h] [rbp+20h] BYREF
  struct _DSREG_JOIN_INFO *v11; // [rsp+68h] [rbp+28h] BYREF

  v2 = 1;
  v10 = 0;
  v8 = *(_OWORD *)&off_1802DBCC8;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v8, &v10) )
  {
    v3 = v10 == 1;
LABEL_12:
    *((_BYTE *)this + 864) = v3;
    goto LABEL_13;
  }
  v11 = 0LL;
  if ( !Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180385498) )
  {
    v3 = 0;
    goto LABEL_12;
  }
  AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                         (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180385498,
                         v4,
                         &v11);
  v7 = AadJoinInformation;
  if ( AadJoinInformation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x165,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      (const char *)(unsigned int)AadJoinInformation);
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  if ( !v11 || *(_DWORD *)v11 != 1 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 864) = v2;
  if ( v7 >= 0 )
    Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
      (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180385498,
      v11,
      v6);
LABEL_13:
  lambda_9ccbf4be0eb9280aa14a428531c919e5_::operator()();
}
