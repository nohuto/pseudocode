/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDCompositionAnimation@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180050210
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::OnCurveChanged @ 0x18004FA40 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___::OnCurveChanged @ 0x18004FE10 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800504B0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800504B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDCompositionAnimation>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || *a2 == -872574503
    && a2[1] == *(_DWORD *)&GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5.Data2
    && a2[2] == *(_DWORD *)GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5.Data4
    && a2[3] == *(_DWORD *)&GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
