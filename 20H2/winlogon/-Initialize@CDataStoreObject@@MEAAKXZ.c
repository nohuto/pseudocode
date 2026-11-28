/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400228A0
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140022800 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140022858 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x140022900 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140022920 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140022CFC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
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
