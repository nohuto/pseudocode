/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x18002B794
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__ @ 0x1800FA900 (_dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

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
