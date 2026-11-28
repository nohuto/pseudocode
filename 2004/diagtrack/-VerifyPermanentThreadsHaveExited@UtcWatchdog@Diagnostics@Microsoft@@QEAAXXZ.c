/*
 * XREFs of ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ABCE4
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FE940 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x180007210 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@U2@@-$_tlgWriteTe.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x18006CE98 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV?$basic_string_view@DU?$char_traits@D@std@@@std@@K_NK@Z @ 0x1801AA638 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKV-$basic_string_view@DU-$ch.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int128 *v1; // rbx
  __int128 *v3; // r15
  __int128 v4; // xmm6
  void *v5; // rcx
  unsigned __int8 v6; // di
  DWORD v7; // r9d
  int v8; // r8d
  __int128 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+38h] BYREF
  DWORD ExitCode; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v12; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+50h] BYREF

  v1 = (__int128 *)*((_QWORD *)this + 26);
  v3 = (__int128 *)*((_QWORD *)this + 27);
  while ( v1 != v3 )
  {
    v4 = *v1;
    v5 = (void *)*((_QWORD *)v1 + 2);
    ExitCode = 0;
    if ( GetExitCodeThread(v5, &ExitCode) )
    {
      v6 = 1;
    }
    else
    {
      v6 = 0;
      GetLastError();
    }
    v7 = ExitCode;
    if ( ExitCode == 259 )
    {
      v9 = v4;
      Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x15Fu);
      __debugbreak();
    }
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      WORD4(v9) = WORD4(v4);
      LODWORD(v12) = v8;
      LODWORD(v13) = v7;
      LOBYTE(v10) = v6;
      *(_QWORD *)&v9 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        (unsigned __int8 *)dword_18032426E,
        0LL,
        0LL,
        (_tlgWrapperBinary *)&v9,
        (__int64)&v13,
        (__int64)&v10,
        (__int64)&v12);
      v7 = ExitCode;
    }
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&qword_180382368, 8, v6, v4, v7);
    v1 = (__int128 *)((char *)v1 + 24);
  }
}
