/*
 * XREFs of ??_G?$_Ref_count_obj@VDelayActionDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x1800FB090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::DelayActionDef>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
