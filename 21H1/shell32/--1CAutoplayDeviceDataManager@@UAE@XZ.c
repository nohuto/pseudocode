/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UAE@XZ @ 0x6995E39E
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__ @ 0x699D04B0 (_dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__.c)
 *     ??_GCAutoplayDeviceDataManager@@UAEPAXI@Z @ 0x69C0EA70 (--_GCAutoplayDeviceDataManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  _DWORD *v2; // esi
  struct _DPA *v3; // eax
  BOOL fPending[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = (_DWORD *)((char *)this + 44);
  *(_DWORD *)this = &CAutoplayDeviceDataManager::`vftable';
  v3 = (struct _DPA *)*((_DWORD *)this + 11);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ReleaseCB<CAutoplayDeviceData>, 0);
    *v2 = 0;
  }
  fPending[4] = 0;
  if ( InitOnceBeginInitialize((LPINIT_ONCE)this + 9, 1u, fPending, 0) )
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  *((_BYTE *)this + 40) = 1;
  *((_DWORD *)this + 2) = -1073741823;
}
