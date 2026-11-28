/*
 * XREFs of ??_E?$_Ref_count_obj@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x18014DC80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::_Ref_count_obj<Microsoft::Diagnostics::GeneralTraceProfileDef>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
