/*
 * XREFs of ??_EManagedHostFullClr@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180073F30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ManagedHostFullClr *__fastcall Microsoft::Diagnostics::ManagedHostFullClr::`vector deleting destructor'(
        Microsoft::Diagnostics::ManagedHostFullClr *this,
        char a2)
{
  HMODULE v4; // rcx

  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 2);
  v4 = (HMODULE)*((_QWORD *)this + 1);
  if ( v4 )
    FreeLibrary(v4);
  *(_QWORD *)this = &Microsoft::Diagnostics::IManagedHost::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
