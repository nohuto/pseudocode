/*
 * XREFs of ?s_TPWake@CDelayedTask@ComTaskPool@Internal@Windows@@CAXPEAXE@Z @ 0x180008890
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x180008934 (-_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x180008A2C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D60 (-InternalRelease@-$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake(
        struct Windows::Internal::ComTaskPool::TaskData **a1)
{
  struct Windows::Internal::ComTaskPool::TaskData **v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v2);
  Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer((Windows::Internal::ComTaskPool::CDelayedTask *)a1);
  Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(a1[3]);
  a1[3] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::InternalRelease(&v2);
}
