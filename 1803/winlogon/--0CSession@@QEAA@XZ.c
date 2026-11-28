/*
 * XREFs of ??0CSession@@QEAA@XZ @ 0x14002F954
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004FFE0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??0Timer@@QEAA@H@Z @ 0x140017220 (--0Timer@@QEAA@H@Z.c)
 */

CSession *__fastcall CSession::CSession(CSession *this)
{
  ULONG SessionId; // edx
  CSession *result; // rax

  *(_QWORD *)this = &CDataStoreObject::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  Timer::Timer((CSession *)((char *)this + 64));
  *((_DWORD *)this + 42) = 0;
  *(_QWORD *)this = &CSession::`vftable';
  SessionId = NtCurrentPeb()->SessionId;
  result = this;
  *((_DWORD *)this + 64) = -1;
  *((_DWORD *)this + 22) = SessionId;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_DWORD *)this + 70) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  return result;
}
