/*
 * XREFs of _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$2 @ 0x1803E3077
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor_2(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 3);
}
