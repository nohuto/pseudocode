/*
 * XREFs of ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x18031BB3C
 * Callers:
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180318B8C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180319794 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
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
  v3 = *(unsigned __int16 *)StringRawBuffer - (unsigned __int16)asc_18050E7B4[0];
  if ( !v3 )
    v3 = *((unsigned __int16 *)StringRawBuffer + 1) - (unsigned __int16)asc_18050E7B4[1];
  if ( v3 )
    return 1;
  else
    return CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions(this);
}
