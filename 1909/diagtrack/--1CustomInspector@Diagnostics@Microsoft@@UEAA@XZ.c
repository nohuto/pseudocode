/*
 * XREFs of ??1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x18024C900
 * Callers:
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_1_::dtor$2 @ 0x18024CD22 (_Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCustomInspectorMap_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CustomInspector::~CustomInspector(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  std::_Func_class<void,>::_Tidy((__int64)this + 8, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
