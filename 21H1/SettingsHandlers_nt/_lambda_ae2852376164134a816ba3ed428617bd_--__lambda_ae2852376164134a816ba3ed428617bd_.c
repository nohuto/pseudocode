/*
 * XREFs of _lambda_ae2852376164134a816ba3ed428617bd_::__lambda_ae2852376164134a816ba3ed428617bd_ @ 0x1801B7C00
 * Callers:
 *     _std::find_if_SystemSettings::RadialControllerSettings::CustomAction_ModifierKeyType_const____lambda_ae2852376164134a816ba3ed428617bd____::_1_::dtor$0 @ 0x1802550DF (_std--find_if_SystemSettings--RadialControllerSettings--CustomAction_ModifierKeyType_const____la.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_ae2852376164134a816ba3ed428617bd_::__lambda_ae2852376164134a816ba3ed428617bd_(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
