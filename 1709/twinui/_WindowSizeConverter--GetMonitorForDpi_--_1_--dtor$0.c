/*
 * XREFs of _WindowSizeConverter::GetMonitorForDpi_::_1_::dtor$0 @ 0x18011210D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WindowSizeConverter::GetMonitorForDpi_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 56));
}
