/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180422E24
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@$$QEAPEBG@Z @ 0x18014AC94 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@_ea_18014AC94.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x180422D7C (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        IShellItemArray *pShellItemArray,
        const wchar_t *pszCallerPackageFamilyName,
        unsigned int a4)
{
  const wchar_t *v4; // rbx
  __int64 result; // rax

  v4 = pszCallerPackageFamilyName;
  result = CProtocolActivatedEventArgs::RuntimeClassInitialize(
             this,
             pShellItemArray,
             (const char *)pszCallerPackageFamilyName,
             a4);
  if ( (int)result >= 0 )
  {
    if ( !v4 )
      v4 = pszStatus;
    if ( v4 )
      return Windows::Internal::String::_InitializeHelper(&this->_strCallerPFN, v4);
    else
      return 2147500035LL;
  }
  return result;
}
