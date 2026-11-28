/*
 * XREFs of ?GetHighContrast@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18018A260
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

signed int __fastcall CConnectedSearchShellService::GetHighContrast(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  signed int result; // eax
  DWORD SysColor; // eax
  unsigned __int64 v7; // r9
  const unsigned __int16 *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-28h]
  void **v10; // [rsp+28h] [rbp-20h]
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  char v12; // [rsp+34h] [rbp-14h]

  *a2 = 0LL;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( (v12 & 1) != 0 )
    {
      SysColor = GetSysColor(5);
      v10 = (void **)a2;
      v7 = 5LL;
      if ( SysColor == 0xFFFFFF )
        v8 = L"white";
      else
        v8 = L"black";
    }
    else
    {
      v10 = (void **)a2;
      v8 = L"none";
      v7 = 4LL;
    }
    return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v8, v7, v9, v10);
  }
  return result;
}
