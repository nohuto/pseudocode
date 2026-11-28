/*
 * XREFs of CPL_LaunchRunDLLProcess @ 0x180216D34
 * Callers:
 *     CPL_Open @ 0x180216E1C (CPL_Open.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHRunDLLProcess @ 0x1801F8DF4 (SHRunDLLProcess.c)
 */

__int64 __fastcall CPL_LaunchRunDLLProcess(__int64 a1, HWND a2, int a3)
{
  unsigned int v6; // ebx
  const wchar_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  WCHAR Buffer[264]; // [rsp+30h] [rbp-648h] BYREF
  unsigned __int16 v12[520]; // [rsp+240h] [rbp-438h] BYREF

  v6 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0 )
  {
    v7 = L"AsUser";
    if ( !a3 )
      v7 = &pszStart;
    if ( (int)StringCchPrintfW(v12, 520LL, L"%s,Control_RunDLL%s %s", Buffer, v7, a1) >= 0 )
      return (unsigned int)SHRunDLLProcess(a2, v12, v8, v9, a3);
  }
  return v6;
}
