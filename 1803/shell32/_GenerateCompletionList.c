/*
 * XREFs of _GenerateCompletionList @ 0x1800D9CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800AB790 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1800AC924 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1)
{
  __int64 v2; // rcx
  HRESULT v3; // edi
  CACBackgroundJob *v4; // rax
  CACBackgroundJob *v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_ACThread_GenerationCompletionListThread_Start);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    v4 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v5 = v4;
    if ( v4 )
    {
      CACBackgroundJob::GenerateCompletionList(v4, a1);
      CZeroInitNew::operator delete(v5);
    }
    if ( !v3 )
      CoUninitialize();
  }
  if ( a1 )
  {
    v6 = (void *)*((_QWORD *)a1 + 2);
    if ( v6 )
      LocalFree(v6);
    v7 = (void *)*((_QWORD *)a1 + 6);
    if ( v7 )
      CloseHandle(v7);
    v8 = (void *)*((_QWORD *)a1 + 7);
    if ( v8 )
      CloseHandle(v8);
    CoTaskMemFree(*((LPVOID *)a1 + 1));
    SafeRelease<IEnumString>((CACLIShellFolder **)a1 + 3);
    SafeRelease<IUpdatableItemSet>((__int64 *)a1 + 4);
    CZeroInitNew::operator delete(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
