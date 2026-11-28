/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1800AF104
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d9931c3f86c2016b38234a0995fa9340__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ @ 0x18001E944 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d9931c3f86c2016b38234a0995fa9340__Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B02E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rcx

  v3 = *a1;
  if ( v3 != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 12));
      v3 = *a1;
    }
    *a1 = a2;
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v3, a2);
  }
  return a1;
}
