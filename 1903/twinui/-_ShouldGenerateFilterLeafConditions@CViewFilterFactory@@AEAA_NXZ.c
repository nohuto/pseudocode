/*
 * XREFs of ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18033BB30
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180338C8C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180339894 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     <none>
 */

char __fastcall CViewFilterFactory::_ShouldGenerateFilterLeafConditions(CViewFilterFactory *this)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // edx

  if ( this->_rgLeafFilterConditions._celem )
    return 1;
  if ( WindowsIsStringEmpty(this->_strFileExtensions._hstring) )
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
  StringRawBuffer = WindowsGetStringRawBuffer(this->_strFileExtensions._hstring, 0LL);
  v3 = *StringRawBuffer - pszFileType[0];
  if ( !v3 )
    v3 = StringRawBuffer[1] - pszFileType[1];
  if ( v3 )
    return 1;
  else
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
}
