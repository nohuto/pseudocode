/*
 * XREFs of ?GetHighContrast@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018D830
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CConnectedSearchShellService::GetHighContrast(CConnectedSearchShellService *this, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  signed int result; // eax
  DWORD SysColor; // eax
  unsigned __int64 v7; // r9
  const wchar_t *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-28h]
  char **v10; // [rsp+28h] [rbp-20h]
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+34h] [rbp-14h]

  *a2 = 0LL;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( (v12 & 1) != 0 )
    {
      SysColor = GetSysColor(5);
      v10 = a2;
      v7 = 5LL;
      if ( SysColor == 0xFFFFFF )
        v8 = (const wchar_t *)L"white";
      else
        v8 = L"black";
    }
    else
    {
      v10 = a2;
      v8 = L"none";
      v7 = 4LL;
    }
    return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const char *)v8, v7, v9, v10);
  }
  return result;
}
