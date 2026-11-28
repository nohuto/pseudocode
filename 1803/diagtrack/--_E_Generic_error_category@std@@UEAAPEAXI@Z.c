/*
 * XREFs of ??_E_Generic_error_category@std@@UEAAPEAXI@Z @ 0x180051A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

std::_Generic_error_category *__fastcall std::_Generic_error_category::`vector deleting destructor'(
        std::_Generic_error_category *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
