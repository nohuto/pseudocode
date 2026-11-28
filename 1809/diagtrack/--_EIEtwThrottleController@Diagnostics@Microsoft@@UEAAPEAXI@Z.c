/*
 * XREFs of ??_EIEtwThrottleController@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A68E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IEtwThrottleController *__fastcall Microsoft::Diagnostics::IEtwThrottleController::`vector deleting destructor'(
        Microsoft::Diagnostics::IEtwThrottleController *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
