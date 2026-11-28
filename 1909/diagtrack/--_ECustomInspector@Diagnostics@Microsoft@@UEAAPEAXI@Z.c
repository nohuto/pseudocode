/*
 * XREFs of ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18024C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

Microsoft::Diagnostics::CustomInspector *__fastcall Microsoft::Diagnostics::CustomInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  std::_Func_class<void,>::_Tidy((__int64)this + 8, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
