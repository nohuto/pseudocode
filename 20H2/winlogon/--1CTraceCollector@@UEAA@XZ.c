/*
 * XREFs of ??1CTraceCollector@@UEAA@XZ @ 0x140023C94
 * Callers:
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023BFC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14007D0F0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140038728 (--3@YAXPEAX@Z.c)
 *     WaitForAndDeleteWait @ 0x14008F418 (WaitForAndDeleteWait.c)
 */

void __fastcall CTraceCollector::~CTraceCollector(CTraceCollector *this)
{
  bool v2; // zf
  char *v3; // rcx
  void *v4; // rcx

  *(_QWORD *)this = &CTraceCollector::`vftable';
  if ( *((_QWORD *)this + 12) )
    WaitForAndDeleteWait();
  v2 = *((_QWORD *)this + 14) == 0LL;
  *((_QWORD *)this + 13) = &Microsoft::Diagnostics::UtcWrapperBase::`vftable';
  if ( !v2 )
    RpcBindingFree((RPC_BINDING_HANDLE *)this + 14);
  v3 = (char *)*((_QWORD *)this + 11);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    operator delete(v4);
  v2 = *((_DWORD *)this + 14) == 0;
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( !v2 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
