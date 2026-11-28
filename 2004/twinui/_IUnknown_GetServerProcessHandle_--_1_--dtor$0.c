/*
 * XREFs of _IUnknown_GetServerProcessHandle_::_1_::dtor$0 @ 0x180136F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IUnknown_GetServerProcessHandle_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 64));
}
