/*
 * XREFs of sub_180129764 @ 0x180129764
 * Callers:
 *     sub_1800CB368 @ 0x1800CB368 (sub_1800CB368.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800688BC @ 0x1800688BC (sub_1800688BC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AAF50 @ 0x1800AAF50 (sub_1800AAF50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180129764(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v12 = 0LL;
  v2 = *(_QWORD *)a1 + 72LL;
  v9 = **(_QWORD **)(a1 + 8);
  v10 = -1;
  v3 = sub_1800AAF50(v2, (__int64)&v9, (__int64)&v12);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v11 = 0LL;
    v5 = *(_QWORD *)a1;
    sub_18001D3AC(&v11);
    v6 = sub_1800688BC(v5, (__int64)&v12, (__int64)&unk_1805FD528, (__int64)&v11);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 136LL))(
             v11,
             **(_QWORD **)(a1 + 8),
             *(unsigned int *)(**(_QWORD **)(a1 + 16) + 32LL),
             **(unsigned int **)(a1 + 24),
             *(_QWORD *)(**(_QWORD **)(a1 + 16) + 24LL),
             **(_QWORD **)(a1 + 16) + 56LL);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v7 = 7919;
    }
    else
    {
      v7 = 7918;
    }
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\listviewhost.cpp", v6);
LABEL_9:
    sub_18001D3AC(&v11);
    return v4;
  }
  sub_18006CA9C((int)retaddr, 7916, (int)"shell\\shell32\\listviewhost.cpp", v3);
  return v4;
}
