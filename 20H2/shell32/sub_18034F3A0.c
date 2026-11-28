/*
 * XREFs of sub_18034F3A0 @ 0x18034F3A0
 * Callers:
 *     sub_18034E9E0 @ 0x18034E9E0 (sub_18034E9E0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18034F3A0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // edx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, PWSTR *); // rdi
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, _QWORD, LPVOID *); // rdi
  int v10; // eax
  int v11; // eax
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  ppszPath = 0LL;
  sub_180058D2C((void **)&ppszPath, 0LL);
  v3 = SHGetKnownFolderPath_0(&stru_1805FCBE8, 0x8000u, 0LL, &ppszPath);
  if ( v3 )
  {
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v4 = SHGetKnownFolderItem_0(&stru_1805FCBE8, KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F46A0, &ppv);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v6 = ppv;
      v7 = *(__int64 (__fastcall **)(void *, __int64, PWSTR *))(*(_QWORD *)ppv + 40LL);
      sub_180058D2C((void **)&ppszPath, 0LL);
      v4 = v7(v6, 2147844096LL, &ppszPath);
      v3 = v4;
      if ( v4 >= 0 )
      {
        pv[1] = 0LL;
        PathCompactPathExW(0LL, ppszPath, 0x190u, 0);
        pv[0] = 0LL;
        v8 = ppv;
        v9 = *(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL);
        sub_180058D2C(pv, 0LL);
        v10 = v9(v8, 0LL, pv);
        v3 = v10;
        if ( v10 >= 0 )
        {
          v11 = api_ms_win_shcore_path_l1_1_0_170(0LL);
          ShellMessageBoxWrapW(hInstance, a2, 4245LL - (v11 != 0), pv[0], 16);
          v3 = -2147023673;
        }
        else
        {
          sub_18006CA9C((int)retaddr, 253, (int)"shell\\shell32\\mydocsfldr.cpp", v10);
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
        goto LABEL_12;
      }
      v5 = 246;
    }
    else
    {
      v5 = 245;
    }
    sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\mydocsfldr.cpp", v4);
LABEL_12:
    sub_18001DEC0((__int64 *)&ppv);
  }
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
  return v3;
}
