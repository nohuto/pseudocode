/*
 * XREFs of ?_EraseSpecificDrive@CCDBurn@@AEAAJH@Z @ 0x1801B1AE8
 * Callers:
 *     SHELL32_CDBurn_Erase @ 0x18027AC80 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801AADA0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x1801AB810 (-InitNew@CCDBurn@@UEAAJXZ.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1801B8170 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EraseSpecificDrive(CCDBurn *this, int a2)
{
  __int64 result; // rax
  const struct _GUID *v4; // rdx

  result = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)this + 80), a2);
  if ( (int)result >= 0 )
  {
    result = CCDBurn::InitNew((IUnknown **)this + 9, v4);
    if ( (int)result >= 0 )
    {
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"Erase", 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 86), L"FailSilently", 0);
      return CCDBurn::_ShowWizardOnSeparateThread(this);
    }
  }
  return result;
}
