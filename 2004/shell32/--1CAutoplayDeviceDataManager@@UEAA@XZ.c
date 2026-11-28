/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x180097878
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__ @ 0x18013D530 (_dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__.c)
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x18043B2E0 (--_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  struct _DPA *v2; // rcx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CAutoplayDeviceDataManager::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<CAutoplayDeviceData>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( InitOnceBeginInitialize((LPINIT_ONCE)this + 7, 1u, &fPending, 0LL) )
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_BYTE *)this + 64) = 1;
  *((_DWORD *)this + 3) = -1073741823;
}
