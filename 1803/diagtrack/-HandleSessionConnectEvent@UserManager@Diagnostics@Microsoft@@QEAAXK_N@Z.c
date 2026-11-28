/*
 * XREFs of ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180080AEC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180037490 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18007FEEC (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18008242C (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        char a3)
{
  const GUID *v4; // r9
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  unsigned int v6; // edx
  int v7; // eax
  unsigned int v8; // [rsp+38h] [rbp-19h] BYREF
  _Mtx_t v9; // [rsp+40h] [rbp-11h] BYREF
  char v10; // [rsp+48h] [rbp-9h]
  __int64 v11; // [rsp+50h] [rbp-1h]
  _BYTE v12[32]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int *v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  char *v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]
  char v19; // [rsp+C8h] [rbp+77h] BYREF

  v19 = a3;
  v11 = -2LL;
  v8 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v9, this);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
  {
    v13 = &v8;
    v14 = 4;
    v15 = 0;
    v16 = &v19;
    v17 = 1;
    v18 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C2DA, (LPCGUID)4, v4, 4u, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  if ( v19 )
  {
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, v8);
    if ( *((_QWORD *)Session + 1) == *((_QWORD *)Session + 2) )
      goto LABEL_11;
    v6 = v8;
  }
  else
  {
    if ( v8 != *((_DWORD *)this + 46) )
      goto LABEL_11;
    v6 = -1;
  }
  Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v6);
LABEL_11:
  if ( v10 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
