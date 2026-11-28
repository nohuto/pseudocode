/*
 * XREFs of sub_18006A808 @ 0x18006A808
 * Callers:
 *     sub_18006A79C @ 0x18006A79C (sub_18006A79C.c)
 * Callees:
 *     sub_180026438 @ 0x180026438 (sub_180026438.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18006A808(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // rax
  unsigned int v7; // r14d
  unsigned int i; // r15d
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rax
  BOOL v14; // r15d
  unsigned int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned __int64 v19; // [rsp+30h] [rbp-20h]
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+40h] [rbp-10h] BYREF

  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD))(*(_QWORD *)a3 + 160LL))(
    a3,
    0xFFFFFFFFLL,
    0xFFFFFFFFLL,
    3LL,
    0);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v9 = sub_1800AB258(a2);
    v11 = v9;
    if ( v9 != -1 )
    {
      v12 = sub_180026438(v10, a2, v9, *(_DWORD *)(a1 + 40));
      *(_DWORD *)(a1 + 40) = v12;
      if ( (*(_DWORD *)(a2 + 856) & 0x200) == 0 || v12 != -1 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(*(_QWORD *)a3 + 160LL))(a3, v11, v12, 1LL, 1);
    }
  }
  v6 = *(unsigned int **)(a1 + 16);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v13 = sub_1800A0920(*(_QWORD *)(a1 + 16), i);
    sub_180432750(a1, a2, a3, v13);
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    v14 = 0;
    v15 = sub_1800AB258(a2);
    v17 = v15;
    if ( v15 == -1 )
      goto LABEL_23;
    v18 = sub_180026438(v16, a2, v15, *(_DWORD *)(a1 + 56));
    *(_DWORD *)(a1 + 56) = v18;
    if ( (*(_DWORD *)(a2 + 856) & 0x200) != 0 && v18 == -1 )
      goto LABEL_23;
    v19 = __PAIR64__(v18, v17);
    if ( (*(int (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)a3 + 464LL))(a3, &v21, 0LL) < 0 || v21 != v17 )
    {
      v20 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a3)(a3, &unk_18063A3F8, &v20) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
        v14 = (*(int (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 440LL))(
                a3,
                v19,
                0LL,
                0LL) >= 0;
      }
      sub_1800E2310(&v20);
      if ( !v14 )
      {
LABEL_23:
        v20 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a3)(a3, &unk_18063A3F8, &v20) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 32LL))(v20);
        sub_1800E2310(&v20);
      }
    }
  }
}
