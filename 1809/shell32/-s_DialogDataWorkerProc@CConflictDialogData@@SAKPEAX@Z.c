/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x18044AD70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x180447610 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 */

__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
  }
  v3 = a1[2];
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v5, v3);
  if ( a1 )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(a1 + 2);
    CZeroInitNew::operator delete(a1);
  }
  if ( v5 )
    v1 = CConflictDialogData::_DialogDataWorkerProc((void **)v5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v5);
  return v1;
}
