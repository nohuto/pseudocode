/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180049150
 * Callers:
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x18004A3FC (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006C4E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18006C4E0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  __int64 **v5; // r8
  __int64 *v6; // r9
  __int64 v7; // r9
  __int64 v8; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v8 = *a1;
  }
  else
  {
    if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_72895e91_0145_4c21_9192_5aab40eddf80) )
    {
      if ( !InlineIsEqualGUID(v4, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086) )
        return (unsigned int)-2147467262;
      v6 = (__int64 *)(v7 + 8);
    }
    *v5 = v6;
    a1 = v6;
    v8 = *v6;
  }
  (*(void (__fastcall **)(__int64 *))(v8 + 8))(a1);
  return v3;
}
