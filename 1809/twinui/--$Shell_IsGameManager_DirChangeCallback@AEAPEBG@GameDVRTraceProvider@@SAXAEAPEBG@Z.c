/*
 * XREFs of ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z @ 0x180078140
 * Callers:
 *     ?IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180078090 (-IsGameManager_DirChangeCallback@GameDVRTraceProvider@@SAXPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18003F540 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_IsGameManager_DirChangeCallback<unsigned short const * &>(LPCWSTR *a1)
{
  _DWORD **v2; // rax
  __int64 v3; // r10
  REGHANDLE v4; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *UserData; // [rsp+40h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-38h]
  int v9; // [rsp+4Ch] [rbp-34h]
  void *v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  _BYTE v13[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = (_DWORD **)wil::details::static_lazy<GameDVRTraceProvider>::get(
                    (__int64)a1,
                    lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
  if ( *v2[1] > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a1);
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DCCC6 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v4 = *(_QWORD *)(v3 + 32);
    v8 = *UserData;
    v10 = &unk_1804DCCD1;
    v9 = 2;
    v11 = 54;
    v12 = 1;
    LODWORD(v2) = EventWriteTransfer(v4, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
