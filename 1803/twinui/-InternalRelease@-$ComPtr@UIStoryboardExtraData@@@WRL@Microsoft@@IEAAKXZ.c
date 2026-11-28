/*
 * XREFs of ?InternalRelease@?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@IEAAKXZ @ 0x180050DC8
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z @ 0x18004AA70 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboar.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___::OnCurveChanged @ 0x18004FA40 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_51f4203cb18c2c487b6ad93a9002c9ba___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___::OnCurveChanged @ 0x18004FE10 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_39cd558a6a5042de2b70ed7f126d150e___.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800504B0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800504B0.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800959C8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@QEAA@XZ @ 0x180097270 (--1-$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@QEAA@XZ.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0052541d127___::OnCurveChanged @ 0x180177BF0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_466f052378d1758faf07b0_ea_180177BF0.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5a7afeeee27___::OnCurveChanged @ 0x180177F70 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_ce380e9f7a924c65630ba5_ea_180177F70.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c2355887a77cb6___::OnCurveChanged @ 0x180178310 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_e5575181439bb1ee68c235_ea_180178310.c)
 *     DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___::OnStoryboardStatusChanged @ 0x180390970 (DCompThumbnailHelpers--CAnimationCallbackHandler__lambda_06ac9bc0098fdd3d203260c35b_ea_180390970.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004F8D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtra.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IStoryboardExtraData>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release);
    else
      return v4();
  }
  return result;
}
