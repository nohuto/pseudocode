/*
 * XREFs of SHFusionInitializeFromModuleID @ 0x180111A74
 * Callers:
 *     SHActivateContext @ 0x180111A04 (SHActivateContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     DelayLoadCC @ 0x180111BFC (DelayLoadCC.c)
 */

__int64 __fastcall SHFusionInitializeFromModuleID(HINSTANCE__ *hMod, int id)
{
  unsigned __int16 v2; // si
  HINSTANCE__ *ModuleHandleW; // rdi
  unsigned int v4; // ebx
  HANDLE v5; // rax
  HANDLE v6; // rcx
  tagACTCTXW act; // [rsp+20h] [rbp-268h] BYREF
  WCHAR szPath[264]; // [rsp+60h] [rbp-228h] BYREF

  v2 = g_id;
  ModuleHandleW = g_hmod;
  if ( g_hActCtx != (HANDLE)-1LL )
    return 1;
  memset_0(&act, 0, sizeof(act));
  v4 = 0;
  if ( !ModuleHandleW )
    ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, szPath, 0x104u);
  act.lpResourceName = (const wchar_t *)v2;
  act.cbSize = 56;
  act.lpSource = szPath;
  act.dwFlags = 136;
  act.hModule = ModuleHandleW;
  v5 = CreateActCtxW(&act);
  v6 = v5;
  if ( v5 != (HANDLE)-1LL )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hActCtx, (signed __int64)v5, -1LL) != -1 )
      ReleaseActCtx(v5);
    DelayLoadCC(v6);
  }
  if ( g_hActCtx != (HANDLE)-1LL )
    return 1;
  return v4;
}
