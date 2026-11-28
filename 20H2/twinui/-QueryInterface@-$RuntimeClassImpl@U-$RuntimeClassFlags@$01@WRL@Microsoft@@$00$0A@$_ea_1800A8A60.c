/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A8A60
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D1C80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D1C80.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::QueryInterface(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // r10
  __int64 v5; // r10
  __int64 v6; // rax

  v3 = 0;
  *a3 = 0LL;
  v4 = a1;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v6 = *a1;
  }
  else
  {
    if ( *(_DWORD *)a2 != 1921605265
      || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_72895e91_0145_4c21_9192_5aab40eddf80.Data2
      || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_72895e91_0145_4c21_9192_5aab40eddf80.Data4
      || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_72895e91_0145_4c21_9192_5aab40eddf80.Data4[4] )
    {
      if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_f63e3c62_6ed9_44f2_8438_a94e5d4b0086) )
        return (unsigned int)-2147467262;
      v4 = (_QWORD *)(v5 + 8);
    }
    *a3 = v4;
    a1 = v4;
    v6 = *v4;
  }
  (*(void (__fastcall **)(_QWORD *))(v6 + 8))(a1);
  return v3;
}
