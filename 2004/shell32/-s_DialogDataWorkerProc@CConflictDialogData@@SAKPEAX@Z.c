/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x18046FB00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801D8B9C (WPP_SF_.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1801E3FC4 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x18046C228 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v5[0] = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  }
  v5[1] = (CConflictDialogData *)a1;
  v3 = a1[2];
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach((__int64 *)v5, v3);
  if ( a1 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(a1 + 2);
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  if ( v5[0] )
    v2 = CConflictDialogData::_DialogDataWorkerProc((void **)v5[0]);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v5);
  return v2;
}
