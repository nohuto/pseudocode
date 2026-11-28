/*
 * XREFs of ??1CSuggestFilterWorker@@EEAA@XZ @ 0x180308598
 * Callers:
 *     ??_GCSuggestFilterWorker@@EEAAPEAXI@Z @ 0x180308668 (--_GCSuggestFilterWorker@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSuggestFilterWorker::~CSuggestFilterWorker(CSuggestFilterWorker *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
  *((_QWORD *)this + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  v2 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  v3 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 20) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 19);
  *((_QWORD *)this + 1) = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
