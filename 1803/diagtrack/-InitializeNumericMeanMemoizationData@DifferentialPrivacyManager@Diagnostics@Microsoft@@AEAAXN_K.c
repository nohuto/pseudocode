/*
 * XREFs of ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x18017B108
 * Callers:
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18017BAEC (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     exp @ 0x18000C1EE (exp.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x180179F98 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180179FCC (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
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
  const GUID *v13; // r9
  double v14; // xmm0_8
  unsigned __int8 v15; // cl
  unsigned __int8 j; // di
  double v17; // xmm6_8
  bool v18; // [rsp+38h] [rbp-D0h] BYREF
  bool v19; // [rsp+39h] [rbp-CFh] BYREF
  double v20; // [rsp+40h] [rbp-C8h] BYREF
  double UniformDistributionRandomFloatIn; // [rsp+48h] [rbp-C0h] BYREF
  double v22; // [rsp+50h] [rbp-B8h] BYREF
  double v23; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  char *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  char *v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  char *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  double *p_UniformDistributionRandomFloatIn; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  double *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  bool *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  struct Microsoft::Diagnostics::NumericMeanMemoizationData *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  double *v39; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  double *v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  bool *v43; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  char *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  char *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  char *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]

  v4 = (char *)a4 + 32;
  *((double *)a4 + 4) = a2;
  v5 = (char *)a4 + 16;
  *((_QWORD *)a4 + 2) = a3;
  UniformDistributionRandomFloatIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
                                       0.0,
                                       1.0);
  v8 = exp(a2);
  v20 = 1.0 / (v8 + 1.0);
  v9 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(0.0, 1.0);
  *(_BYTE *)a4 = v20 > UniformDistributionRandomFloatIn;
  v23 = v9;
  v22 = v8 / (v8 + 1.0);
  *((_BYTE *)a4 + 1) = v22 > v9;
  v10 = 0;
  *((_QWORD *)a4 + 1) = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                          0LL,
                          a3);
  v11 = 0;
  for ( i = 0; i < 0x1Fu; ++i )
  {
    v14 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(0.0, 1.0);
    v15 = i;
    v10 |= (v20 > v14) << v15;
  }
  for ( j = 0; j < 0x1Fu; ++j )
  {
    if ( ((1 << j) & v10) == 0 )
    {
      v17 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(0.0, 1.0);
      if ( 1.0 / exp(a2 + a2) <= v17 )
        continue;
    }
    v11 |= 1 << j;
  }
  *((_DWORD *)a4 + 6) = v10;
  *((_DWORD *)a4 + 7) = v11;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    v29 = (char *)a4 + 8;
    p_UniformDistributionRandomFloatIn = &UniformDistributionRandomFloatIn;
    v33 = &v20;
    v35 = &v18;
    v39 = &v23;
    v41 = &v22;
    v43 = &v19;
    v25 = v5;
    v26 = 8LL;
    v18 = v20 > UniformDistributionRandomFloatIn;
    v27 = v4;
    v28 = 8LL;
    v30 = 8LL;
    v32 = 8LL;
    v34 = 8LL;
    v36 = 1LL;
    v37 = a4;
    v38 = 1LL;
    v40 = 8LL;
    v42 = 8LL;
    v44 = 1LL;
    v19 = v22 > v23;
    v45 = (char *)a4 + 1;
    v46 = 1LL;
    v47 = (char *)a4 + 24;
    v48 = 4LL;
    v49 = (char *)a4 + 28;
    v50 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180237F47,
      (LPCGUID)((char *)a4 + 28),
      v13,
      0xFu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
