/*
 * XREFs of ?LaunchUserLogin@CMSATicketProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800F74A4
 * Callers:
 *     ?Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F33B0 (-Invoke@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x1800F7360 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMSATicketProvider::LaunchUserLogin(
        SystemSettings::DataModel::CMSATicketProvider *this,
        HWND a2,
        __int64 a3,
        char a4)
{
  int v4; // eax
  int v5; // ecx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // r9d
  unsigned int v9; // [rsp+30h] [rbp-9h] BYREF
  _DWORD v10[3]; // [rsp+34h] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  _DWORD *v12; // [rsp+60h] [rbp+27h]
  int v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+6Ch] [rbp+33h]
  unsigned int *v15; // [rsp+70h] [rbp+37h]
  int v16; // [rsp+78h] [rbp+3Fh]
  int v17; // [rsp+7Ch] [rbp+43h]

  v10[0] = 12;
  v4 = LaunchCloudExperienceHost((const unsigned __int16 *)this, a2, (enum CloudExperienceHostResult *)v10, a4);
  v9 = v4;
  if ( v4 < 0 )
  {
    v5 = v4;
LABEL_12:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_13;
  }
  switch ( v10[0] )
  {
    case 1:
      v5 = -2147467259;
      goto LABEL_11;
    case 2:
      v5 = -2147023673;
      goto LABEL_11;
    case 3:
      v5 = -2147023901;
      goto LABEL_11;
  }
  if ( v10[0] )
  {
    v5 = -2147418113;
LABEL_11:
    v9 = v5;
    goto LABEL_12;
  }
LABEL_13:
  if ( dword_18035D928 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18035D928, 0x800000000000uLL) )
  {
    v14 = 0;
    v17 = 0;
    v12 = v10;
    v15 = &v9;
    v10[0] = v7;
    v13 = 4;
    v16 = 4;
    TlgWrite(v6, &unk_1802DD193, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return v9;
}
