/*
 * XREFs of ??$QueueTask@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@Z @ 0x699884E1
 * Callers:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z @ 0x69A6DE04 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YGJPBG0PAPAUIQuerySource@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@Z @ 0x699883F6 (--$Make@V-$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Window.c)
 */

int __stdcall Windows::Internal::ComTaskPool::QueueTask<_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_>(int a1, _DWORD *a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // edi
  int v6; // [esp-4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_>,_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_>(
         &v7,
         a2);
  v3 = *v2;
  *v2 = 0;
  if ( v7 )
  {
    v6 = v7;
    v7 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v4 = SHTaskPoolQueueTask(0, 32, 0, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
