/*
 * XREFs of ??1?$ComPtr@VCAppItemPropertyStoreFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802869B8
 * Callers:
 *     _CAppInstanceFolder::BindToObject_::_1_::dtor$2 @ 0x1802872EC (_CAppInstanceFolder--BindToObject_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFailedHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppActivationFa.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppItemPropertyStoreFactory>::~ComPtr<CAppItemPropertyStoreFactory>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppActivationFailedHandler>::Release(
             result,
             a2);
  }
  return result;
}
