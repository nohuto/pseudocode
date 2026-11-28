/*
 * XREFs of ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x1801CFDA8
 * Callers:
 *     ?ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEBUDifferentialPrivacyField@23@AEA_J@Z @ 0x1801D0454 (-ProcessDomainDistributionField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITrig.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     exp @ 0x18000C8BC (exp.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801CEDB0 (--$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801CEDEC (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::InitializeDomainDistributionMemoizationData(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this,
        double a2,
        __int64 a3,
        struct Microsoft::Diagnostics::DomainDistributionMemoizationData *a4)
{
  char *v5; // rsi
  char *v6; // r14
  double v8; // xmm6_8
  double v9; // xmm0_8
  unsigned __int64 v10; // rcx
  double v11; // xmm6_8
  __int64 v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  double UniformDistributionRandomFloatIn; // [rsp+38h] [rbp-D0h] BYREF
  double v17; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  char *v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-98h]
  char *v21; // [rsp+78h] [rbp-90h]
  __int64 v22; // [rsp+80h] [rbp-88h]
  struct Microsoft::Diagnostics::DomainDistributionMemoizationData *v23; // [rsp+88h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-78h]
  char *v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  double *p_UniformDistributionRandomFloatIn; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  double *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  const GUID *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]

  v5 = (char *)a4 + 32;
  v6 = (char *)a4 + 8;
  *((double *)a4 + 4) = a2;
  *((_QWORD *)a4 + 1) = a3;
  *(_QWORD *)a4 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
                    1LL,
                    a3);
  v8 = (double)(int)a3;
  if ( a3 < 0 )
    v8 = v8 + 1.844674407370955e19;
  v9 = exp(a2);
  v10 = 0LL;
  v11 = v8 / (v9 + 1.0);
  if ( v11 >= 9.223372036854776e18 )
  {
    v11 = v11 - 9.223372036854776e18;
    if ( v11 < 9.223372036854776e18 )
      v10 = 0x8000000000000000uLL;
  }
  *((_QWORD *)a4 + 2) = v10 + (unsigned int)(int)v11;
  UniformDistributionRandomFloatIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
                                       0.0,
                                       1.0);
  v17 = 1.0 / exp(a2 + a2);
  *((_BYTE *)a4 + 24) = v17 >= UniformDistributionRandomFloatIn;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
    {
      v19 = v6;
      p_UniformDistributionRandomFloatIn = &UniformDistributionRandomFloatIn;
      v29 = &v17;
      v20 = 8LL;
      v21 = v5;
      v22 = 8LL;
      v23 = a4;
      v24 = 8LL;
      v25 = (char *)a4 + 16;
      v26 = 8LL;
      v28 = 8LL;
      v30 = 8LL;
      v31 = v15;
      v32 = v12;
      TlgWrite(v13, &unk_1802B9EA4, v14, v15, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
