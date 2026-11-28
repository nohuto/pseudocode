/*
 * XREFs of ??$QueueTask@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998ADF3
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998ACE0 (--$Make@V-$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Window.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>(int a1, int a2)
{
  int *v2; // eax
  int v3; // esi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  int v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>,_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>(
         &v8,
         a2);
  v3 = *v2;
  *v2 = 0;
  if ( v8 )
  {
    v7 = v8;
    v8 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(3, 0, CurrentThreadId, 0, v3, 0);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
