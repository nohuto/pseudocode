/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x14002B360
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x14002B2C0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14002B318 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14002B3C0 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x14002B3E0 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x14002B7BC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStoreObject::Initialize(CDataStoreObject *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  *((_QWORD *)this + 1) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16)) < 0 )
    return 14;
  else
    *((_DWORD *)this + 14) = 1;
  return v2;
}
