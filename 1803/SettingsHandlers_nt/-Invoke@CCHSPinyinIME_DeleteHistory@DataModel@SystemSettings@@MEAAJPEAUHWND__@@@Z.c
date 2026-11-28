/*
 * XREFs of ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FA10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800489D8 (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?DeleteCHSBetaHistory@@YAJXZ @ 0x18004A8C0 (-DeleteCHSBetaHistory@@YAJXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1801550C8 (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x180155288 (-DeleteCHSHistory@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        HWND a2)
{
  __int64 *v2; // rdi
  int Instance; // ebx
  __int64 v4; // rax
  int v5; // eax
  _DWORD *v7[2]; // [rsp+28h] [rbp-29h] BYREF
  unsigned __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h]
  void *v10[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h]
  void *v12[4]; // [rsp+78h] [rbp+27h] BYREF

  v7[1] = (_DWORD *)-2LL;
  *((_BYTE *)this + 257) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E6238);
  v2 = 0LL;
  Instance = 0;
  v4 = qword_180466418;
  if ( !qword_180466418 )
  {
    Instance = CIMECommonLogic::CreateInstance(&g_CHSPinyinIMELogicSingleton, &GUID_NULL, &qword_180466418);
    if ( Instance < 0 )
      goto LABEL_5;
    v4 = qword_180466418;
  }
  v2 = (__int64 *)v4;
LABEL_5:
  if ( Instance >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10[3] = (void *)7;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    Instance = DeleteCHSHistory();
    v5 = DeleteCHSBetaHistory();
    if ( Instance < 0 || v5 < 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12[3] = (void *)7;
      v12[2] = 0LL;
      LOWORD(v12[0]) = 0;
      v8 = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(si128, 4)), _mm_cvtsi128_si32(si128));
      LODWORD(v9) = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
      std::wstring::assign(v10, v12);
      std::wstring::_Tidy(v12, 1, 0LL);
    }
    v7[0] = &v8;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      *v2,
      v7);
    std::wstring::_Tidy(v10, 1, 0LL);
  }
  return (unsigned int)Instance;
}
