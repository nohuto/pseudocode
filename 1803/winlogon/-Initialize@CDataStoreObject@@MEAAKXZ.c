/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140011D80
 * Callers:
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140013130 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x14002A010 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140030A38 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140043650 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStoreObject::Initialize(CDataStoreObject *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  *((_QWORD *)this + 1) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16)) >= 0 )
    *((_DWORD *)this + 14) = 1;
  else
    return 14;
  return v2;
}
