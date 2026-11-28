/*
 * XREFs of ??1CSession@@UEAA@XZ @ 0x14002FA64
 * Callers:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14002FC00 (--_ECSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall CSession::~CSession(CSession *this)
{
  _QWORD *v2; // rcx
  void *v3; // rcx
  _TP_WAIT *v4; // rcx
  void *v5; // rcx
  _TP_WORK *v6; // rcx
  HDESK v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  *(_QWORD *)this = &CSession::`vftable';
  v2 = (_QWORD *)((char *)this + 104);
  if ( *v2 )
    UHHeapFree(v2);
  v3 = (void *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    TerminateJobObject(v3, 0x45Bu);
    CloseHandle(*((HANDLE *)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  v4 = (_TP_WAIT *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    TpSetWait(v4, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 22), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 22));
  }
  v5 = (void *)*((_QWORD *)this + 23);
  if ( v5 )
  {
    ResetEvent(v5);
    CloseHandle(*((HANDLE *)this + 23));
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v6 = (_TP_WORK *)*((_QWORD *)this + 25);
  if ( v6 )
  {
    TpWaitForWork(v6, 0);
    TpReleaseWork(*((PTP_WORK *)this + 25));
    *((_QWORD *)this + 25) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v7 = (HDESK)*((_QWORD *)this + 17);
  if ( v7 )
    CloseDesktop(v7);
  v8 = (void *)*((_QWORD *)this + 33);
  if ( v8 )
    CloseHandle(v8);
  v9 = (void *)*((_QWORD *)this + 36);
  if ( v9 )
  {
    ResetEvent(v9);
    CloseHandle(*((HANDLE *)this + 36));
  }
  v10 = (void *)*((_QWORD *)this + 38);
  if ( v10 )
    CloseHandle(v10);
  if ( *((_QWORD *)this + 39) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( *((_QWORD *)this + 31) )
    UHHeapFree((char *)this + 248);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( *((_QWORD *)this + 40) )
    UHHeapFree((char *)this + 320);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  CDataStoreObject::~CDataStoreObject(this);
}
