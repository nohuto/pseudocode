/*
 * XREFs of SHELL32_CNetFolderUI_CreateInstance_0 @ 0x180459A34
 * Callers:
 *     SHELL32_CNetFolderUI_CreateInstance @ 0x1802A9C90 (SHELL32_CNetFolderUI_CreateInstance.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180457864 @ 0x180457864 (sub_180457864.c)
 */

__int64 __fastcall SHELL32_CNetFolderUI_CreateInstance_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v9 = 0LL;
  v8 = a1;
  sub_18001D3AC((__int64 *)&v9);
  v5 = sub_180457864(&v9, &v8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (**v9)(v9, a2, a3);
    if ( v6 >= 0 )
      v6 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 815, (int)"shell\\shell32\\netfldr_ui.cpp", v5);
  }
  sub_18001D3AC((__int64 *)&v9);
  return (unsigned int)v6;
}
