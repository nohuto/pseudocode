/*
 * XREFs of ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801A5D08
 * Callers:
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180088670 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 * Callees:
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1801A60A8 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::NotifyUserPresenceChange(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        char a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  ULONGLONG TickCount64; // rsi
  _QWORD *v8; // rdi
  _QWORD *i; // r11
  _QWORD *v10; // r11
  int v11; // eax

  _InterlockedExchange64((volatile __int64 *)this + 24, (2 * GetTickCount64()) | ((a3 & 1) == 0));
  if ( *((_BYTE *)this + 336) )
  {
    v5 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v6 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v6 )
      std::_Throw_C_error(v6);
    TickCount64 = GetTickCount64();
    v8 = (_QWORD *)*((_QWORD *)this + 55);
    for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*v10 )
      Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
        (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(i + 4),
        a2 != 1,
        TickCount64);
    v11 = _Mtx_unlock(v5);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
