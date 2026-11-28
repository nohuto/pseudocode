/*
 * XREFs of ??_EOrGroupInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180248890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18024AE00 (-_Tidy@-$vector@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@D.c)
 */

Microsoft::Diagnostics::OrGroupInspector *__fastcall Microsoft::Diagnostics::OrGroupInspector::`vector deleting destructor'(
        Microsoft::Diagnostics::OrGroupInspector *this,
        char a2)
{
  std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Tidy((char *)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
