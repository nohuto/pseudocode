/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180428034
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@$$QEAPEBG@Z @ 0x18014BA34 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@_ea_18014BA34.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180427F8C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        struct IShellItemArray *a2,
        const WCHAR *a3)
{
  __int64 result; // rax

  result = CProtocolActivatedEventArgs::RuntimeClassInitialize((CProtocolActivatedEventArgs *)this, a2);
  if ( (int)result >= 0 )
  {
    if ( !a3 )
      a3 = &pszDefault;
    if ( a3 )
      return Windows::Internal::String::_InitializeHelper(this + 39, a3);
    else
      return 2147500035LL;
  }
  return result;
}
