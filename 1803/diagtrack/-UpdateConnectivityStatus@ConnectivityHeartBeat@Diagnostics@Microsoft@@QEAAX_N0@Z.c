/*
 * XREFs of ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1801B873C
 * Callers:
 *     _lambda_98fd9db1c1ce4578c25e24d5bb58269b_::operator() @ 0x180085678 (_lambda_98fd9db1c1ce4578c25e24d5bb58269b_--operator().c)
 *     _lambda_f705d3c6cdd7357dbcfd16552e2503b1_::operator() @ 0x180085EEC (_lambda_f705d3c6cdd7357dbcfd16552e2503b1_--operator().c)
 *     ?OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E96D4 (-OnHeartBeatTimerFired@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801B8464 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B8940 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        char a2,
        unsigned __int8 a3)
{
  unsigned __int64 v6; // rsi
  ULONGLONG TickCount64; // r13
  int v8; // r15d
  int v9; // r12d
  char v10; // bp
  int v11; // ebx
  int v12; // r8d
  unsigned __int64 v13; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v14; // rcx
  int v15; // eax
  int v16; // eax
  _Mtx_t v17; // [rsp+38h] [rbp-50h] BYREF
  char v18; // [rsp+40h] [rbp-48h]
  unsigned __int64 v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h]

  GetSystemTimeAsFileTime((LPFILETIME)&v19);
  v6 = v19;
  TickCount64 = GetTickCount64();
  v19 = 0LL;
  v20 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 1;
  if ( a2 )
    v11 = a3 + 1;
  else
    v11 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
  v12 = *((_DWORD *)this + 8);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v12 == 2 && v11 != 2 )
    {
      *((_QWORD *)this + 1) = v6;
    }
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  v13 = v6 - *((_QWORD *)this + 1);
  if ( v6 - *((_QWORD *)this + 3) < v13 )
    v13 = v6 - *((_QWORD *)this + 3);
  if ( v11 != v12 && v11 == 2 || v11 == 1 && v13 > *(_QWORD *)this )
  {
    v19 = *((_QWORD *)this + 1);
    v8 = *((_DWORD *)this + 9);
    v9 = *((_DWORD *)this + 10);
    v20 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v11 == 2 )
    {
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 10) = 0;
    }
  }
  else
  {
    v10 = 0;
  }
  *((_QWORD *)this + 2) = TickCount64;
  *((_DWORD *)this + 8) = v11;
  Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  if ( v18 )
  {
    v15 = _Mtx_unlock(v17);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  if ( v10 && (int)Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(v14, v11, v19, v8, v9) < 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v17,
      (Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
    *((_QWORD *)this + 3) = v20;
    if ( v11 == 2 )
    {
      *((_DWORD *)this + 9) += v8;
      *((_DWORD *)this + 10) += v9;
    }
    if ( v18 )
    {
      v16 = _Mtx_unlock(v17);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
}
