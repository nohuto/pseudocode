/*
 * XREFs of sub_18027F888 @ 0x18027F888
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_18027D934 @ 0x18027D934 (sub_18027D934.c)
 *     sub_1802803E0 @ 0x1802803E0 (sub_1802803E0.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18027F888(__int64 a1, int a2)
{
  __int64 *v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  if ( a2 == -1 )
  {
    sub_1801B9FAC(
      (int)retaddr,
      4585,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
    __debugbreak();
  }
  v12 = a1 + 64;
  v13 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  while ( (unsigned int)sub_1802803E0(&v12) )
  {
    v14 = 0LL;
    if ( (int)sub_18027D934((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v13 + 8), &v14) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14);
      v5 = v14;
      v11 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      if ( v4 != v18 || (v6 = sub_1801C0D84((__int64)&v15, v4 + 1), v4 = v16, v3 = v15, v6 >= 0) )
      {
        v16 = ++v4;
        v7 = &v3[v4 - 1];
        if ( v7 )
        {
          *v7 = 0LL;
          if ( v7 != &v11 )
          {
            *v7 = v5;
            v11 = 0LL;
          }
        }
      }
      sub_18001D3AC(&v11);
    }
    sub_18001D3AC(&v14);
  }
  v8 = 0;
  if ( v4 )
  {
    v9 = 0LL;
    do
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3[v9] + 112LL))(v3[v9], 0LL);
      v9 = ++v8;
    }
    while ( v8 < v4 );
  }
  if ( v3 )
  {
    if ( v4 )
    {
      v10 = v3;
      do
      {
        sub_18001D3AC(v10++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(v3);
  }
}
