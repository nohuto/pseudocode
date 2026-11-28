/*
 * XREFs of ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18009A674
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18017269C (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180056674 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180056710 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Push_back_internal@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x18009A734 (-_Push_back_internal@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009A8A4 (-PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  char *v3; // rbx
  int v4; // eax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = a2;
  v3 = (char *)this + 176;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 176));
  while ( *((_DWORD *)v3 + 38) )
  {
    v4 = _Cnd_wait((_Cnd_t)(v3 + 80), (_Mtx_t)v3);
    std::_Check_C_return(v4);
  }
  *((_DWORD *)v3 + 38) = -1;
  std::_Mutex_base::unlock((std::_Mutex_base *)v3);
  Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(this);
  std::deque<unsigned __int64>::_Push_back_internal((char *)this + 760, &v5);
  std::_Mutex_base::lock((std::_Mutex_base *)v3);
  *((_DWORD *)v3 + 38) = 0;
  std::_Mutex_base::unlock((std::_Mutex_base *)v3);
  std::condition_variable::notify_one((std::condition_variable *)(v3 + 80));
}
