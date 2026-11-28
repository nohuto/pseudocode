/*
 * XREFs of ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180130AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180130B3C (--1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::RunExeHelperDef *__fastcall Microsoft::Diagnostics::RunExeHelperDef::`vector deleting destructor'(
        Microsoft::Diagnostics::RunExeHelperDef *this,
        char a2)
{
  Microsoft::Diagnostics::RunExeHelperDef::~RunExeHelperDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
