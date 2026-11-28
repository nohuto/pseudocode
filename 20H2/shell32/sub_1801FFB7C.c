/*
 * XREFs of sub_1801FFB7C @ 0x1801FFB7C
 * Callers:
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     sub_1801FC62C @ 0x1801FC62C (sub_1801FC62C.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1801FFB7C(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  __int64 v7; // rcx
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  int v9; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+24h] [rbp-5Ch] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _DWORD v12[16]; // [rsp+30h] [rbp-50h] BYREF

  v4 = -1;
  v9 = -1;
  v5 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 1056);
  if ( v7 )
  {
    sub_1801EAE10(v7, (__int64)&v9);
    v11 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1056))(
           *(_QWORD *)(a1 + 1056),
           &unk_180627570,
           &v11) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v10) >= 0 )
    {
      v6 = v10;
      v5 = 1;
    }
    sub_1800E2310(&v11);
    v4 = v9;
  }
  v8 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1048);
  if ( v8 )
  {
    if ( v4 == -1 )
    {
      sub_1801EAE10((__int64)v8, (__int64)&v9);
      v8 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1048);
    }
    v11 = 0LL;
    if ( (**v8)(v8, &unk_180627570, &v11) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v10) >= 0 )
    {
      v6 += v10;
      v5 |= 2u;
    }
    sub_1800E2310(&v11);
    v4 = v9;
  }
  if ( v5 )
  {
    if ( v4 != -1 )
    {
      memset(v12, 0, sizeof(v12));
      v12[2] = v4;
      v12[0] = 1;
      v12[6] = v6;
      v12[4] = 1;
      v12[10] = a2;
      v12[8] = 1;
      v12[14] = v5;
      v12[12] = 1;
      WinSqmAddToStream(0LL, 5233LL, 4LL, v12);
    }
  }
}
