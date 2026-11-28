/*
 * XREFs of ?HandleSessionConnectEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18009A5F4
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800448D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180099A30 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18009BF20 (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::HandleSessionConnectEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        char a3)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *cData; // r9
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // [rsp+38h] [rbp-19h] BYREF
  _Mtx_t v11; // [rsp+40h] [rbp-11h] BYREF
  char v12; // [rsp+48h] [rbp-9h]
  __int64 v13; // [rsp+50h] [rbp-1h]
  _BYTE v14[32]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  char *v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh]
  int v20; // [rsp+94h] [rbp+43h]
  char v21; // [rsp+C8h] [rbp+77h] BYREF

  v21 = a3;
  v13 = -2LL;
  v10 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    v15 = &v10;
    v16 = (int)cData;
    v17 = 0;
    v18 = &v21;
    v19 = 1;
    v20 = 0;
    TlgWrite(v4, &unk_1802ACF2E, v5, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  if ( v21 )
  {
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, v10);
    if ( *((_QWORD *)Session + 1) == *((_QWORD *)Session + 2) )
      goto LABEL_10;
    v8 = v10;
  }
  else
  {
    if ( v10 != *((_DWORD *)this + 50) )
      goto LABEL_10;
    v8 = -1;
  }
  Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v8);
LABEL_10:
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
