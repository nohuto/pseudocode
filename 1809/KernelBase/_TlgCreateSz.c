/*
 * XREFs of _TlgCreateSz @ 0x1800DAFCC
 * Callers:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DABD4 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800DAD6C (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     _lambda_1ede30d25075fb73de2f4c228178709f_::operator() @ 0x1800E8A94 (_lambda_1ede30d25075fb73de2f4c228178709f_--operator().c)
 *     _lambda_775f83007c9fe9420d4fb29af856a389_::operator() @ 0x1800E8DAC (_lambda_775f83007c9fe9420d4fb29af856a389_--operator().c)
 *     _lambda_99f23f91b2286eab4e8edf882d0000b1_::operator() @ 0x1800E8E74 (_lambda_99f23f91b2286eab4e8edf882d0000b1_--operator().c)
 *     _lambda_ae51460c218626b52ce943698ed1c3cc_::operator() @ 0x1800E8F40 (_lambda_ae51460c218626b52ce943698ed1c3cc_--operator().c)
 *     _lambda_b7248510f069b4c9b93f7e8525679afb_::operator() @ 0x1800E9008 (_lambda_b7248510f069b4c9b93f7e8525679afb_--operator().c)
 *     _lambda_c3988caabe1adf69c9d7980cc5498ce5_::operator() @ 0x1800E90D0 (_lambda_c3988caabe1adf69c9d7980cc5498ce5_--operator().c)
 *     _lambda_d58ad5d9b3863196242caf1a600a8754_::operator() @ 0x1800E9198 (_lambda_d58ad5d9b3863196242caf1a600a8754_--operator().c)
 *     _lambda_d7eddaec5d31a92715ff35b71e23c418_::operator() @ 0x1800E9260 (_lambda_d7eddaec5d31a92715ff35b71e23c418_--operator().c)
 *     _lambda_d8b028ba3444d213739e7cc09140c849_::operator() @ 0x1800E9328 (_lambda_d8b028ba3444d213739e7cc09140c849_--operator().c)
 *     _lambda_ed1f4c892dd41f5484e429e3085cd1c8_::operator() @ 0x1800E93F0 (_lambda_ed1f4c892dd41f5484e429e3085cd1c8_--operator().c)
 *     _lambda_f889e8bdd24e6cca06d7007ad2fd0f0e_::operator() @ 0x1800E94B8 (_lambda_f889e8bdd24e6cca06d7007ad2fd0f0e_--operator().c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax

  LODWORD(v2) = 0;
  if ( psz )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  if ( !psz )
    psz = pszBase;
  *((_DWORD *)pDesc + 3) = 0;
  *(_QWORD *)pDesc = psz;
  *((_DWORD *)pDesc + 2) = v2 + 1;
}
