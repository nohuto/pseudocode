/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@@12@$$QAV_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Z @ 0x6998ACA3
 * Callers:
 *     ??$QueueTask@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Z @ 0x6998AD9E (--$QueueTask@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x698D50F0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d096d50e0f651bb6a842a038d61881a_>,_lambda_0d096d50e0f651bb6a842a038d61881a_>(
        int *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  *this = 0;
  v2 = operator new(0x10u);
  v3 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    *v3 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0d096d50e0f651bb6a842a038d61881a_>::`vftable';
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
