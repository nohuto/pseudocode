/*
 * XREFs of sub_1801E6984 @ 0x1801E6984
 * Callers:
 *     sub_1801E7070 @ 0x1801E7070 (sub_1801E7070.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800C4DBC @ 0x1800C4DBC (sub_1800C4DBC.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E85B0 @ 0x1801E85B0 (sub_1801E85B0.c)
 *     sub_1801EAC80 @ 0x1801EAC80 (sub_1801EAC80.c)
 *     sub_1801EB6B4 @ 0x1801EB6B4 (sub_1801EB6B4.c)
 *     sub_1801EB6FC @ 0x1801EB6FC (sub_1801EB6FC.c)
 *     sub_1801EBD80 @ 0x1801EBD80 (sub_1801EBD80.c)
 *     sub_1801EBE50 @ 0x1801EBE50 (sub_1801EBE50.c)
 *     sub_1801F155C @ 0x1801F155C (sub_1801F155C.c)
 *     sub_1801F1BDC @ 0x1801F1BDC (sub_1801F1BDC.c)
 *     sub_1801F5D1C @ 0x1801F5D1C (sub_1801F5D1C.c)
 *     sub_1801F9F4C @ 0x1801F9F4C (sub_1801F9F4C.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 *     sub_180200D58 @ 0x180200D58 (sub_180200D58.c)
 *     sub_1802013FC @ 0x1802013FC (sub_1802013FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E6984(__int64 a1, unsigned int a2, __int64 a3, int *a4)
{
  int *v4; // rdi
  unsigned int v6; // r13d
  __int64 v8; // r15
  __int64 v9; // rsi
  bool v10; // r13
  _QWORD *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rsi
  int (__fastcall *v14)(__int64, void *, const IID *, __int128 *); // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned int *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // r8d
  __int128 *v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  int v29; // [rsp+34h] [rbp-CCh]
  _DWORD v31[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+460h] [rbp+360h] BYREF
  __int64 v33; // [rsp+468h] [rbp+368h] BYREF
  unsigned int v34; // [rsp+470h] [rbp+370h]
  int v35; // [rsp+478h] [rbp+378h] BYREF
  BOOL v36; // [rsp+480h] [rbp+380h] BYREF
  __int128 v37; // [rsp+488h] [rbp+388h] BYREF
  __int64 v38; // [rsp+498h] [rbp+398h] BYREF
  _BYTE v39[24]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = a4;
  v6 = a2;
  v29 = 0;
  v8 = a1 - 456;
  if ( !*(_QWORD *)a1
    || !(unsigned int)sub_1801EBE50(a1 - 456, *(_QWORD *)a1, 0LL)
    || *(_DWORD *)(a1 + 32)
    || !*(_QWORD *)(v8 + 1216) )
  {
    *v4 = 0;
    return 0LL;
  }
  if ( !(unsigned int)sub_180200D58(v8) )
    *v4 = 0;
  v36 = 1;
  v35 = 0;
  v38 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, __int64 *))(**(_QWORD **)(v8 + 1216) + 112LL))(
    *(_QWORD *)(v8 + 1216),
    0LL,
    &v38,
    1LL,
    &v38);
  (*(void (__fastcall **)(_QWORD, __int64 *, __int64, __int64 *))(**(_QWORD **)(v8 + 1216) + 120LL))(
    *(_QWORD *)(v8 + 1216),
    &v38,
    1LL,
    &v33);
  if ( v33 && (*(_BYTE *)(v8 + 800) & 1) != 0 && (sub_1801EAC80(*(_QWORD *)(v8 + 1216), &v33) & 1) != 0 )
  {
    sub_1800DE7B0(&v33);
    v34 = -1;
  }
  v9 = a1 + 8;
  if ( !*(_DWORD *)(a1 + 24) || !(unsigned int)sub_1801EB6FC(&v33, a1 + 8) )
  {
    sub_1801F155C(v33, v34, a1 + 8);
    v10 = 0;
    v32 = 0LL;
    v11 = (_QWORD *)(a1 + 8);
    v12 = *(_QWORD *)(a1 + 8);
    if ( v12 )
    {
      sub_1801F9F4C(a1, v12, &v32);
      if ( v32 )
        goto LABEL_28;
      if ( (int)sub_1801E85B0(v8 + 8, v39, 0LL) >= 0 )
      {
        if ( (unsigned int)sub_18007C2F8((__int64)v39, (__int64)&qword_180602828) )
        {
          *(_QWORD *)&v37 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, void *, __int128 *))(*(_QWORD *)*v11 + 80LL))(*v11, &unk_1805F5A70, &v37) >= 0 )
          {
            sub_1801F9F4C(a1, v37, &v32);
            v10 = v32 != 0;
          }
          sub_1800E2310((__int64 *)&v37);
        }
        else if ( (unsigned int)sub_18007C2F8((__int64)v39, (__int64)&unk_180602798) )
        {
          *(_QWORD *)&v37 = 0LL;
          v13 = *v11;
          v14 = *(int (__fastcall **)(__int64, void *, const IID *, __int128 *))(*(_QWORD *)*v11 + 72LL);
          sub_18001D3AC((__int64 *)&v37);
          if ( v14(v13, &unk_1806275F8, &stru_1805F47A8, &v37) >= 0
            && (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)v37 + 64LL))(
                 v37,
                 *(_QWORD *)(v8 + 624),
                 &stru_1805F6698,
                 &v32) >= 0 )
          {
            v10 = 1;
            if ( (unsigned __int8)sub_1801EB6B4() )
            {
              v16 = sub_1802013FC(v15, sub_1801E2190);
              sub_1801F1BDC(v16, *(_QWORD *)a1);
            }
          }
          sub_18001D3AC((__int64 *)&v37);
          v9 = a1 + 8;
        }
      }
      if ( v32 )
      {
LABEL_28:
        v29 = 1;
      }
      else
      {
        sub_1800DE7B0((__int64 *)(a1 + 8));
        *(_DWORD *)(a1 + 16) = -1;
      }
    }
    if ( !*(_DWORD *)(a1 + 24) || !(unsigned int)sub_1801EB6FC(v8 + 696, v9) )
    {
      sub_1800C4DBC(a1);
      sub_1801F155C(*v11, *(unsigned int *)(a1 + 16), v8 + 696);
      v19 = *v11;
      if ( *v11 )
      {
        *(_QWORD *)(a1 + 40) = v32;
        v32 = 0LL;
      }
      else
      {
        v20 = *(_QWORD *)(v8 + 712);
        *(_QWORD *)(a1 + 40) = v20;
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          v19 = *(_QWORD *)(a1 + 8);
        }
      }
      if ( !v19 || v10 )
        v21 = 0LL;
      else
        v21 = a1 + 8;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v8 + 1216) + 128LL))(*(_QWORD *)(v8 + 1216), v21);
      v18 = (unsigned int *)a4;
      v6 = a2;
      if ( *(_QWORD *)(a1 + 40) )
      {
        v35 = *a4;
        sub_1801F5D1C(v8, a2, &v35, 1LL);
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 24LL))(
                *(_QWORD *)(a1 + 40),
                *(_QWORD *)a1,
                a2,
                a3,
                &v35);
        v22 = 2LL;
      }
      else
      {
        v22 = 3LL;
        v17 = v36;
      }
      sub_1801F5D1C(v8, a2, &v35, v22);
      *(_DWORD *)(a1 + 28) = *v11 == 0LL;
      goto LABEL_49;
    }
    v4 = a4;
    v6 = a2;
  }
  if ( *(_DWORD *)(a1 + 60) == v6 || !*(_QWORD *)(a1 + 40) )
  {
    v35 = *(_DWORD *)(a1 + 56);
    v17 = 0;
  }
  else
  {
    v35 = *v4;
    sub_1801F5D1C(v8, v6, &v35, 1LL);
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            v6,
            a3,
            &v35);
    sub_1801F5D1C(v8, v6, &v35, 2LL);
  }
  v18 = (unsigned int *)a4;
LABEL_49:
  sub_1800DE7B0(&v33);
  v34 = -1;
  if ( (unsigned int)sub_1801FD310(v8) )
  {
    v37 = 0LL;
    v23 = -2147467259;
    if ( *(_DWORD *)(a1 + 28) && v35 )
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int128 *))(**(_QWORD **)(v8 + 1216) + 136LL))(
              *(_QWORD *)(v8 + 1216),
              &v38,
              &v37);
    v24 = &v37;
    if ( v23 < 0 )
      v24 = 0LL;
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v8 + 1216) + 144LL))(*(_QWORD *)(v8 + 1216), v24);
    sub_1800DE7B0((__int64 *)&v37);
    DWORD2(v37) = -1;
    if ( !(unsigned int)sub_1801EBD80(v8 + 8) && GetKeyState(18) >= 0 && GetKeyState(16) >= 0 && GetKeyState(17) >= 0 )
    {
      if ( v29 )
      {
        sub_180005014(*(_QWORD *)a1, (unsigned __int16)word_1806D6900);
      }
      else
      {
        v31[0] = 8;
        memset(&v31[1], 0, 0x410uLL);
        sub_180005070(*(__int64 **)a1, word_1806D6900, v31, 0x414u);
      }
    }
  }
  *(_DWORD *)(a1 + 60) = v6;
  v25 = v35;
  *(_DWORD *)(a1 + 56) = v35;
  *v18 = v25 | 0x80000000;
  v36 = *(_QWORD *)(a1 + 40) == *(_QWORD *)(v8 + 712);
  sub_180005070(*(__int64 **)a1, word_1806D68FC, &v36, 4u);
  v26 = *(_QWORD *)(v8 + 968);
  if ( v26 )
  {
    *(_QWORD *)&v37 = a3;
    (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, &v37, *v18);
  }
  *(_DWORD *)(a1 + 24) = 1;
  return v17;
}
