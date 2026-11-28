/*
 * XREFs of ??$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Z @ 0x699A2D23
 * Callers:
 *     _StateRepoNewMenuCache_RebuildCacheAsync@0 @ 0x69966AE0 (_StateRepoNewMenuCache_RebuildCacheAsync@0.c)
 *     ?EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ @ 0x699A30E1 (-EnsureCacheAsync@StateRepoNewMenuCache@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Z @ 0x699A2CDD (--$Make@V-$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_172bc7e9b05785268e6edfdca18f8cea_>(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // edi
  int v9; // [esp-4h] [ebp-14h]
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v5 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_172bc7e9b05785268e6edfdca18f8cea_>,_lambda_172bc7e9b05785268e6edfdca18f8cea_>(
         &v10,
         a4);
  v6 = *v5;
  *v5 = 0;
  if ( v10 )
  {
    v9 = v10;
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v7 = SHTaskPoolQueueTask(0, a2, a3, 0, v6, 0);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v7;
}
