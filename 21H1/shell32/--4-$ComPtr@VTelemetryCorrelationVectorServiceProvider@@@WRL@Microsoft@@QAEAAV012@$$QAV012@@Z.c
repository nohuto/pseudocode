/*
 * XREFs of ??4?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69905B67
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A060 (-QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69905630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

TelemetryCorrelationVectorServiceProvider **__thiscall Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::operator=(
        TelemetryCorrelationVectorServiceProvider **this,
        char *a2)
{
  TelemetryCorrelationVectorServiceProvider *v3; // ecx
  TelemetryCorrelationVectorServiceProvider *v4; // eax
  TelemetryCorrelationVectorServiceProvider *v5; // eax
  char v7; // [esp+4h] [ebp-4h] BYREF

  v3 = 0;
  if ( &v7 != a2 )
  {
    v4 = *(TelemetryCorrelationVectorServiceProvider **)a2;
    *(_DWORD *)a2 = 0;
    v3 = v4;
  }
  v5 = *this;
  *this = v3;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v5);
  return this;
}
