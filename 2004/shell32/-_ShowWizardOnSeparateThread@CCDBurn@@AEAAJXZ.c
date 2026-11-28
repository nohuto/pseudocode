/*
 * XREFs of ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1801D65BC
 * Callers:
 *     ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801CFDAC (-_EraseSpecificDrive@CCDBurn@@AEAAJH@Z.c)
 *     ?_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z @ 0x1801D487C (-_PrepWiz@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@HH@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D7980 (-Release@CCDBurn@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurn::_ShowWizardOnSeparateThread(CCDBurn *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  _InterlockedIncrement((volatile signed __int32 *)this + 32);
  if ( !SHCreateThread(CCDBurn::_WizardThreadWrapper, this, 8u, 0LL) )
  {
    CCDBurn::Release(this);
    return (unsigned int)-2147467259;
  }
  return v2;
}
