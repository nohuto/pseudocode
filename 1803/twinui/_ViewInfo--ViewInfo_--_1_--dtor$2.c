/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$2 @ 0x18023D241
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewInfo::ViewInfo_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(*(_QWORD *)(a2 + 64)
                                                                                                + 48LL));
}
