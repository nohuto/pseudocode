/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$1 @ 0x18023D231
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewInfo::ViewInfo_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(*(_QWORD *)(a2 + 64)
                                                                                                + 8LL));
}
