/*
 * XREFs of ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x14007A18C
 * Callers:
 *     ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x14007B38C (-WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140067F60 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 */

int __fastcall WinlogonProvider::WaitForUserSwitchLogonInfoCollectedSyncEvent<unsigned long &,unsigned long &>(
        int *a1,
        int *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  (__int64)a1,
                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v7 = *(_QWORD *)(v4 + 8);
  if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
    if ( v4 == *(_QWORD *)(v7 + 24) )
    {
      v10 = *a2;
      v11 = *a1;
      v9[0] = 0x1000000LL;
      LODWORD(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v7,
                      byte_1400A94B2,
                      v5,
                      v6,
                      (__int64)&v11,
                      (__int64)&v10,
                      (__int64)v9);
    }
  }
  return v4;
}
