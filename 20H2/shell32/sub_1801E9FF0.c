/*
 * XREFs of sub_1801E9FF0 @ 0x1801E9FF0
 * Callers:
 *     sub_1801FC62C @ 0x1801FC62C (sub_1801FC62C.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E9FF0(__int64 a1, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  char *v8; // rax
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-258h]
  LPVOID pv[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v16[264]; // [rsp+40h] [rbp-238h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+0h]

  *a2 = 0LL;
  pv[0] = 0LL;
  sub_180058D2C(pv, 0LL);
  v5 = *(_QWORD *)(a1 + 840);
  v6 = -2147467263;
  if ( v5 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v5 + 24LL))(v5, 109LL, 0LL, pv);
  else
    v7 = -2147467263;
  if ( v7 < 0 )
  {
    v10 = *(_QWORD *)(a1 + 840);
    if ( v10 )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, WCHAR *))(*(_QWORD *)v10 + 24LL))(
             v10,
             33LL,
             260LL,
             v16);
    if ( v6 >= 0 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v16[v11] );
      v12 = sub_180062A10(v10, v4, v16, v11, v14, a2);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v9 = pv[0];
        goto LABEL_15;
      }
      sub_18006CA9C((int)retaddr, 2414, (int)"shell\\shell32\\defview.cpp", v12);
    }
    v9 = pv[0];
    goto LABEL_16;
  }
  v8 = (char *)pv[0];
  v9 = 0LL;
  pv[0] = 0LL;
  *a2 = v8;
LABEL_15:
  v6 = 0;
LABEL_16:
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)v6;
}
