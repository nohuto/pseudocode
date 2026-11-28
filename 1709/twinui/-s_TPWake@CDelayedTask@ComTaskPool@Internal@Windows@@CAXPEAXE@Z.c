/*
 * XREFs of ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x1800972A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180026E0C (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x180097420 (-_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18009744C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake(
        Windows::Internal::ComTaskPool::CDelayedTask *pContext,
        unsigned __int8 __formal)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask> spThis; // [rsp+40h] [rbp+8h] BYREF

  spThis.ptr_ = pContext;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
  Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer(pContext);
  Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(pContext->_pTask);
  pContext->_pTask = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&pContext->_spThis);
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&spThis);
}
