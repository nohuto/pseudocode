/*
 * XREFs of sub_1801EB780 @ 0x1801EB780
 * Callers:
 *     sub_1801EB870 @ 0x1801EB870 (sub_1801EB870.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801EB780(__int64 a1, _DWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v9 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40);
  if ( v3 )
  {
    v4 = **v3;
    sub_18001D3AC(&v9);
    v5 = v4(v3, &unk_18060B808, &v9);
    if ( v5 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, a2);
      v6 = v8;
      if ( v8 < 0 )
      {
        sub_18006CA9C((int)retaddr, 11713, (int)"shell\\shell32\\defview.cpp", v8);
        goto LABEL_5;
      }
    }
    else
    {
      sub_1801E13B8((int)retaddr, 11711, (int)"shell\\shell32\\defview.cpp", v5);
    }
  }
  v6 = 0;
LABEL_5:
  sub_18001D3AC(&v9);
  return v6;
}
