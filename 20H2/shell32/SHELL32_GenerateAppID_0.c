/*
 * XREFs of SHELL32_GenerateAppID_0 @ 0x1802699FC
 * Callers:
 *     sub_18000A85C @ 0x18000A85C (sub_18000A85C.c)
 *     SHELL32_GenerateAppID @ 0x1802A9ED0 (SHELL32_GenerateAppID.c)
 *     sub_1803ACC6C @ 0x1803ACC6C (sub_1803ACC6C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_GenerateAppID_0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v8 = CoCreateInstance(&stru_1805FB648, 0LL, 3u, &stru_1805FB658, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 244;
LABEL_5:
    sub_18006CA9C((int)retaddr, v10, (int)"shell\\shell32\\appresolverexports.cpp", v8);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         a1,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 245;
    goto LABEL_5;
  }
LABEL_6:
  sub_18001D3AC((__int64 *)&ppv);
  return v9;
}
