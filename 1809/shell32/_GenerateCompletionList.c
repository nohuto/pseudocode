/*
 * XREFs of _GenerateCompletionList @ 0x1800F11F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1800F1284 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800F1300 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  HRESULT v6; // edi
  __int64 v7; // r8
  CACBackgroundJob *v8; // rax
  CACBackgroundJob *v9; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_ACThread_GenerationCompletionListThread_Start, a3);
  v6 = SHCoInitialize();
  if ( v6 >= 0 )
  {
    v8 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v9 = v8;
    if ( v8 )
    {
      CACBackgroundJob::GenerateCompletionList(v8, a1);
      CZeroInitNew::operator delete(v9);
    }
    if ( !v6 )
      CoUninitialize();
  }
  if ( a1 )
    CACBackgroundJobInitData::`scalar deleting destructor'(a1, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, (__int64)&ShellTask_ACThread_GenerationCompletionListThread_Stop, v7);
  return 0LL;
}
