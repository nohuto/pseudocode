/*
 * XREFs of sub_1803615A0 @ 0x1803615A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803615A0(int a1, int a2, _QWORD *a3, _DWORD *a4)
{
  int v6; // ebx
  void *v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, void *, __int64 *); // rbx
  int v10; // eax
  int v11; // edx
  void *v12; // rcx
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  char v15; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall ****v16)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  *a4 = -1;
  pv = 0LL;
  v14 = 0LL;
  v15 = 1;
  v6 = sub_180365E08(a1 - 64, a2, 256, 256, 0LL, (__int64)&v14, &v16, 0);
  if ( v15 )
  {
    v7 = pv;
    pv = (LPVOID)v14;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 3341, (int)"shell\\shell32\\mergfldr.cpp", v6);
    goto LABEL_13;
  }
  v17 = 0LL;
  v8 = *v16;
  v9 = ***v16;
  sub_18001D3AC(&v17);
  v10 = v9(v8, &unk_180604308, &v17);
  v6 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD *, _DWORD *))(*(_QWORD *)v17 + 32LL))(v17, pv, a3, a4);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v6 = 0;
      goto LABEL_12;
    }
    v11 = 3344;
  }
  else
  {
    v11 = 3343;
  }
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\mergfldr.cpp", v10);
LABEL_12:
  sub_18001D3AC(&v17);
LABEL_13:
  v12 = pv;
  pv = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)v6;
}
