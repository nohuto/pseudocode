/*
 * XREFs of ??$QueueTask@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Z @ 0x6998AD9E
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Z @ 0x6998ACA3 (--$Make@V-$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Window.c)
 */

int Windows::Internal::ComTaskPool::QueueTask<_lambda_0d096d50e0f651bb6a842a038d61881a_>()
{
  int *v0; // eax
  int v1; // esi
  DWORD CurrentThreadId; // eax
  int v3; // edi
  int v5; // [esp-4h] [ebp-10h]
  int v6; // [esp+8h] [ebp-4h] BYREF

  v0 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d096d50e0f651bb6a842a038d61881a_>,_lambda_0d096d50e0f651bb6a842a038d61881a_>(&v6);
  v1 = *v0;
  *v0 = 0;
  if ( v6 )
  {
    v5 = v6;
    v6 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  v3 = SHTaskPoolQueueTask(3, 0, CurrentThreadId, 0, v1, 0);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  return v3;
}
