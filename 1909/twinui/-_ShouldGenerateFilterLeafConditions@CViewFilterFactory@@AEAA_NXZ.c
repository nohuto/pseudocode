/*
 * XREFs of ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18033AD10
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180337E6C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180338A74 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     <none>
 */

char __fastcall CViewFilterFactory::_ShouldGenerateFilterLeafConditions(CViewFilterFactory *this)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // edx

  if ( *((_QWORD *)this + 3) )
    return 1;
  if ( WindowsIsStringEmpty(*((HSTRING *)this + 7)) )
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
  v3 = *(unsigned __int16 *)StringRawBuffer - (unsigned __int16)asc_18052F6F4[0];
  if ( !v3 )
    v3 = *((unsigned __int16 *)StringRawBuffer + 1) - (unsigned __int16)asc_18052F6F4[1];
  if ( v3 )
    return 1;
  else
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
}
