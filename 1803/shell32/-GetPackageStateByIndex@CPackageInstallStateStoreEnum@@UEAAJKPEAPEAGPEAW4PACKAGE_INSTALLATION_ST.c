/*
 * XREFs of ?GetPackageStateByIndex@CPackageInstallStateStoreEnum@@UEAAJKPEAPEAGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x180369D50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateByIndex(
        CPackageInstallStateStoreEnum *this,
        __int64 a2,
        char **a3,
        enum PACKAGE_INSTALLATION_STATE *a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r9
  const WCHAR *v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  result = (unsigned int)a2 >= *((_DWORD *)this + 6) ? 0x80070057 : 0;
  if ( (unsigned int)a2 < *((_DWORD *)this + 6) )
  {
    v8 = 2LL * (unsigned int)a2;
    v9 = -1LL;
    v10 = *(const WCHAR **)(*((_QWORD *)this + 2) + 16LL * (unsigned int)a2);
    do
      ++v9;
    while ( v10[v9] );
    result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, v10, v9, v11, a3);
    if ( (int)result >= 0 )
      *(_DWORD *)a4 = *(_DWORD *)(*((_QWORD *)this + 2) + 8 * v8 + 8);
  }
  return result;
}
