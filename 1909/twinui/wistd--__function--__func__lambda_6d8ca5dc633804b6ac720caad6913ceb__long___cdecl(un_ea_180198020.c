/*
 * XREFs of wistd::__function::__func__lambda_6d8ca5dc633804b6ac720caad6913ceb__long___cdecl(unsigned_long)_::destroy @ 0x180198020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_6d8ca5dc633804b6ac720caad6913ceb__long___cdecl_unsigned_long__::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
