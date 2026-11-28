/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998ACE0
 * Callers:
 *     ??$QueueTask@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998ADF3 (--$QueueTask@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@?$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@QAE@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998AC06 (--$-0V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@-$CTaskWrapper@V_lambda_65fbbeabb3ddcb49fcf2b9.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>,_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>(
        int *a1,
        int a2)
{
  LPVOID v4; // eax
  int v5; // edi

  *a1 = 0;
  v4 = operator new(0xC8u);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>::CTaskWrapper<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>(
           (int)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
