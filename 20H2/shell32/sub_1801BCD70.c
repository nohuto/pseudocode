/*
 * XREFs of sub_1801BCD70 @ 0x1801BCD70
 * Callers:
 *     sub_1801BD2DC @ 0x1801BD2DC (sub_1801BD2DC.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801BCD70(__int64 a1, __int64 a2, _QWORD *a3)
{
  DWORD ModuleFileNameW; // eax
  int v6; // ebx
  __int64 v8[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Filename[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+260h] [rbp+160h] BYREF

  *a3 = 0LL;
  ModuleFileNameW = GetModuleFileNameW(hInstance, Filename, 0x104u);
  if ( ModuleFileNameW - 1 > 0x102 )
  {
    Filename[0] = 0;
    v6 = sub_180036360();
  }
  else
  {
    Filename[ModuleFileNameW] = 0;
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    if ( ExpandEnvironmentStringsForUserW(0LL, L"%systemroot%\\system32\\RunDll32.exe", Dest, 0x104u) )
    {
      memset(v8, 0, 24);
      v6 = sub_1801BC6EC((__int64)v8, (__int64)L"\"%s\" %s,%s %s", Dest, Filename, L"RunAsNewUser_RunDLL", a2);
      if ( v6 >= 0 )
        v6 = sub_180025E54(v8, a3);
      sub_1800B14A0((__int64)v8);
    }
    else
    {
      return (unsigned int)sub_180036360();
    }
  }
  return (unsigned int)v6;
}
