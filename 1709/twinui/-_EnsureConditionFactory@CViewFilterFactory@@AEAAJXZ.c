/*
 * XREFs of ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x18036DB10
 * Callers:
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D6EC (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x18036D858 (-_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AE.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18036D91C (-_CreateNotCondition@CViewFilterFactory@@AEAAJPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CViewFilterFactory::_EnsureConditionFactory(CViewFilterFactory *this)
{
  HRESULT result; // eax

  result = this->_spConditionFactory.ptr_ == 0LL ? 0x80004005 : 0;
  if ( !this->_spConditionFactory.ptr_ )
    return CoCreateInstance(
             &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
             0LL,
             1u,
             &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
             (LPVOID *)&this->_spConditionFactory.ptr_);
  return result;
}
