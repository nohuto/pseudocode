/*
 * XREFs of _CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor$0 @ 0x18033F6A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CUpdateFilesAsyncVectorViewResult::Get_::_1_::dtor_0(
        __int64 a1,
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 8);
}
