/*
 * XREFs of ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x1800F5190
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800F5340 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     FreeLibrary @ 0x180015D20 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x18002AC80 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x1800406A0 (GetProcAddress.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E80D0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ZuneMusicRepairer::Repair(ZuneMusicRepairer *this)
{
  HMODULE v2; // rbx
  HMODULE Library; // rax
  const char *v4; // r9
  FARPROC RepairPackageFileAcls; // rax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int LastError; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0LL;
  Library = LoadLibraryExW(L"AppxDeploymentClient.dll", 0LL, 0);
  if ( !Library )
  {
    v6 = 1021LL;
    goto LABEL_8;
  }
  v2 = Library;
  RepairPackageFileAcls = GetProcAddress(Library, "RepairPackageFileAcls");
  if ( !RepairPackageFileAcls )
  {
    v6 = 1025LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                  v4);
    goto LABEL_9;
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *))RepairPackageFileAcls)(*(_QWORD *)this, L"gnsdk_fp.dll");
  LastError = v7;
  if ( v7 >= 0 )
    LastError = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x403,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
  if ( v2 )
    FreeLibrary(v2);
  return LastError;
}
