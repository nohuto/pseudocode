/*
 * XREFs of sub_18008B3E4 @ 0x18008B3E4
 * Callers:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 * Callees:
 *     sub_18008B32C @ 0x18008B32C (sub_18008B32C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18008B3E4()
{
  unsigned __int16 v0; // si
  HMODULE ModuleHandleW; // rdi
  unsigned int v2; // ebx
  HANDLE v3; // rax
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = dword_1806D9F28;
  ModuleHandleW = qword_1806D73B0;
  if ( hActCtx[0] != (HANDLE)-1LL )
    return 1;
  v2 = 0;
  pActCtx.lpApplicationName = 0LL;
  *(_OWORD *)&pActCtx.wProcessorArchitecture = 0LL;
  if ( !qword_1806D73B0 )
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
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)hActCtx, (signed __int64)v3, -1LL) != -1 )
      ReleaseActCtx(v3);
    sub_18008B32C();
  }
  if ( hActCtx[0] != (HANDLE)-1LL )
    return 1;
  return v2;
}
