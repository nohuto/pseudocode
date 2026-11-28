/*
 * XREFs of sub_18029B424 @ 0x18029B424
 * Callers:
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180299200 @ 0x180299200 (sub_180299200.c)
 *     sub_180299840 @ 0x180299840 (sub_180299840.c)
 *     sub_180299D38 @ 0x180299D38 (sub_180299D38.c)
 *     sub_18029B88C @ 0x18029B88C (sub_18029B88C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029B424(__int64 a1, __int64 *a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned int v7; // esi
  int v8; // ebx
  unsigned int v9; // r14d
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-69h] BYREF
  __int64 v13; // [rsp+28h] [rbp-61h] BYREF
  __int64 v14[16]; // [rsp+30h] [rbp-59h] BYREF

  *a2 = 0LL;
  v4 = *(_DWORD *)(a1 + 28);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v4 == -1 )
  {
    memset(v14, 0, 0x78uLL);
    v7 = sub_1800A25B0(*(_QWORD *)(v5 + 16), 0x7FFFFFFF, v14);
    if ( v7 != -1 )
    {
      v8 = 0;
      v9 = 0;
      do
      {
        if ( v9 >= *(_DWORD *)(a1 + 32) )
          break;
        v13 = 0LL;
        v8 = sub_180299840(a1, v9, (__int64)&stru_1805F3270, (__int64)&v13);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, v7 + 1);
          if ( v8 >= 0 )
          {
            v12 = 0LL;
            v8 = sub_180299D38(a1, v9, (__int64)&stru_1805F3270, &v12);
            if ( v8 >= 0 )
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 152LL))(v12, v7 + 1);
            sub_1800E2310(&v12);
          }
        }
        sub_1800E2310(&v13);
        ++v9;
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
      {
        v10 = sub_18029B88C(a1, v14, v7);
        if ( v10 >= 0 )
        {
          *a2 = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), v7);
          return v7;
        }
      }
      sub_1800AA5A0(*(int **)(*(_QWORD *)(a1 + 16) + 16LL), v7);
      v7 = -1;
    }
    sub_180299200(v14);
    return v7;
  }
  v6 = sub_1800A0920(*(_QWORD *)(v5 + 16), v4);
  *a2 = v6;
  v7 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(v6 + 8);
  sub_18029B88C(a1, *a2, v7);
  return v7;
}
