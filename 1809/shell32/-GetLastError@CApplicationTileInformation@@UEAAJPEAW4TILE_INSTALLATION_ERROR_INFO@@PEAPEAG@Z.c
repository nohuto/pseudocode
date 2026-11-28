/*
 * XREFs of ?GetLastError@CApplicationTileInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG@Z @ 0x1803E06D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::GetLastError(
        CApplicationTileInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        char **a3)
{
  __int64 result; // rax
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  *(_DWORD *)a2 = *((_DWORD *)this + 34);
  result = 0LL;
  *a3 = 0LL;
  v5 = (const WCHAR *)*((_QWORD *)this + 18);
  if ( v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v5, v6, v7, a3);
  }
  return result;
}
