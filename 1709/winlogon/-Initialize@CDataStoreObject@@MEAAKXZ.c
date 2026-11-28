/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140027890
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140010B20 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140013150 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x140019388 (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x140024A40 (-Initialize@CMachine@@UEAAKXZ.c)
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
