/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Z @ 0x699A2CDD
 * Callers:
 *     ??$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@Z @ 0x699A2D23 (--$QueueTask@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_172bc7e9b05785268e6edfdca18f8cea_>,_lambda_172bc7e9b05785268e6edfdca18f8cea_>(
        int *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5[3] = *a2;
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_172bc7e9b05785268e6edfdca18f8cea_>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
