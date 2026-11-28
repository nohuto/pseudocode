/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400111B0
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010578 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140010FF0 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x140011060 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140011080 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x14001115C (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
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
