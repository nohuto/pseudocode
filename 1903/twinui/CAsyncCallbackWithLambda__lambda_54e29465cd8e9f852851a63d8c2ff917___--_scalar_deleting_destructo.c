/*
 * XREFs of CAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___::_scalar_deleting_destructor_ @ 0x1801FB330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
