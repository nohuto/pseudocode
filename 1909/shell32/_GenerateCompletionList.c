/*
 * XREFs of _GenerateCompletionList @ 0x1800D5A90
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800D5B28 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800D5BD4 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  HRESULT v4; // edi
  CACBackgroundJob *v5; // rax
  CACBackgroundJob *v6; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_ACThread_GenerationCompletionListThread_Start);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v5 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v6 = v5;
    if ( v5 )
    {
      CACBackgroundJob::GenerateCompletionList(v5, a1);
      operator delete(v6, 0x28uLL);
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( a1 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a1, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
