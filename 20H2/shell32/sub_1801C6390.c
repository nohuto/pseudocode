/*
 * XREFs of sub_1801C6390 @ 0x1801C6390
 * Callers:
 *     SHOpenWithDialog @ 0x1801C7BC0 (SHOpenWithDialog.c)
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801C6390(LPWSTR lpImageFileName)
{
  DWORD CurrentProcessId; // eax
  char *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // rbx
  unsigned int v9; // edi
  signed int v10; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *lpImageFileName = 0;
  CurrentProcessId = GetCurrentProcessId();
  v3 = (char *)OpenProcess(0x410u, 0, CurrentProcessId);
  v8 = v3;
  if ( v3 )
  {
    if ( K32GetProcessImageFileNameW(v3, lpImageFileName, 0x104u) || (v10 = sub_180036360(), v9 = v10, v10 >= 0) )
      v9 = 0;
    else
      sub_18006CA9C((int)retaddr, 280, (int)"onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h", v10);
  }
  else
  {
    v9 = sub_1801BA57C(v5, v4, v6, v7);
  }
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
  return v9;
}
