/*
 * XREFs of ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x1801D679C
 * Callers:
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D71F0 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     exp @ 0x18000C804 (exp.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801D5618 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801D5654 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::InitializeNumericMeanMemoizationData(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        double a2,
        __int64 a3,
        struct Microsoft::Diagnostics::NumericMeanMemoizationData *a4)
{
  char *v4; // r12
  char *v5; // r13
  double v8; // xmm7_8
  double v9; // xmm0_8
  int v10; // r14d
  int v11; // esi
  unsigned __int8 i; // bl
  double v13; // xmm0_8
  unsigned __int8 v14; // cl
  unsigned __int8 j; // di
  double v16; // xmm6_8
  __int64 v17; // rdx
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 v20; // r10
  __int64 v21; // r11
  bool v22; // [rsp+38h] [rbp-D0h] BYREF
  bool v23; // [rsp+39h] [rbp-CFh] BYREF
  double v24; // [rsp+40h] [rbp-C8h] BYREF
  double UniformDistributionRandomFloatIn; // [rsp+48h] [rbp-C0h] BYREF
  double v26; // [rsp+50h] [rbp-B8h] BYREF
  double v27; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  char *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  char *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  char *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  double *p_UniformDistributionRandomFloatIn; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  double *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  bool *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  struct Microsoft::Diagnostics::NumericMeanMemoizationData *v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  double *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  double *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]
  bool *v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  char *v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  const GUID *v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+140h] [rbp+38h]
  __int64 v53; // [rsp+148h] [rbp+40h]
  __int64 v54; // [rsp+150h] [rbp+48h]

  v4 = (char *)a4 + 32;
  *((double *)a4 + 4) = a2;
  v5 = (char *)a4 + 16;
  *((_QWORD *)a4 + 2) = a3;
  UniformDistributionRandomFloatIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
                                       0.0,
                                       1.0);
  v8 = exp(a2);
  v24 = 1.0 / (v8 + 1.0);
  v9 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(0.0, 1.0);
  *(_BYTE *)a4 = v24 > UniformDistributionRandomFloatIn;
  v27 = v9;
  v26 = v8 / (v8 + 1.0);
  *((_BYTE *)a4 + 1) = v26 > v9;
  v10 = 0;
  *((_QWORD *)a4 + 1) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                          0LL,
                          a3);
  v11 = 0;
  for ( i = 0; i < 0x1Fu; ++i )
  {
    v13 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(0.0, 1.0);
    v14 = i;
    v10 |= (v24 > v13) << v14;
  }
  for ( j = 0; j < 0x1Fu; ++j )
  {
    if ( ((1 << j) & v10) == 0 )
    {
      v16 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(0.0, 1.0);
      if ( 1.0 / exp(a2 + a2) <= v16 )
        continue;
    }
    v11 |= 1 << j;
  }
  *((_DWORD *)a4 + 6) = v10;
  *((_DWORD *)a4 + 7) = v11;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v33 = (char *)a4 + 8;
      p_UniformDistributionRandomFloatIn = &UniformDistributionRandomFloatIn;
      v37 = &v24;
      v39 = &v22;
      v43 = &v27;
      v45 = &v26;
      v47 = &v23;
      v29 = v5;
      v30 = 8LL;
      v22 = v24 > UniformDistributionRandomFloatIn;
      v31 = v4;
      v32 = 8LL;
      v34 = 8LL;
      v36 = 8LL;
      v38 = 8LL;
      v40 = v17;
      v41 = a4;
      v42 = v17;
      v44 = 8LL;
      v46 = 8LL;
      v48 = v17;
      v23 = v26 > v27;
      v49 = (char *)a4 + 1;
      v50 = v17;
      v51 = v19;
      v52 = v21;
      v53 = v20;
      v54 = v21;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E248C, v18, v19, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
