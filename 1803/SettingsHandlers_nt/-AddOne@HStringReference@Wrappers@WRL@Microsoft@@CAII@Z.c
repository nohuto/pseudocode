/*
 * XREFs of ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x180011B04
 * Callers:
 *     SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x1800119B0 (SystemSettings--ShellMode--ShellModeToggleWnfCallback.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1800C3A88 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HStringReference::AddOne(unsigned int a1)
{
  __int64 result; // rax

  LODWORD(result) = a1 + 1;
  if ( a1 + 1 < a1 )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1800899F7LL);
  }
  return (unsigned int)result;
}
