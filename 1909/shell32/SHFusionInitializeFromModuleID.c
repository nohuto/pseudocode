/*
 * XREFs of SHFusionInitializeFromModuleID @ 0x1800C1DD8
 * Callers:
 *     SHActivateContext @ 0x1800C1D68 (SHActivateContext.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C1D24 (DelayLoadCC.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 SHFusionInitializeFromModuleID()
{
  unsigned __int16 v0; // si
  HMODULE ModuleHandleW; // rdi
  unsigned int v2; // ebx
  HANDLE v3; // rax
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = dword_18067F630;
  ModuleHandleW = qword_18067D4D8;
  if ( g_hActCtx != (HANDLE)-1LL )
    return 1;
  memset_0(&pActCtx, 0, sizeof(pActCtx));
  v2 = 0;
  if ( !ModuleHandleW )
    ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  pActCtx.lpResourceName = (LPCWSTR)v0;
  pActCtx.cbSize = 56;
  pActCtx.lpSource = Filename;
  pActCtx.dwFlags = 136;
  pActCtx.hModule = ModuleHandleW;
  v3 = CreateActCtxW(&pActCtx);
  if ( v3 != (HANDLE)-1LL )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hActCtx, (signed __int64)v3, -1LL) != -1 )
      ReleaseActCtx(v3);
    DelayLoadCC();
  }
  if ( g_hActCtx != (HANDLE)-1LL )
    return 1;
  return v2;
}
