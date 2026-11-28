/*
 * XREFs of sub_1803E4690 @ 0x1803E4690
 * Callers:
 *     sub_1803DFCA0 @ 0x1803DFCA0 (sub_1803DFCA0.c)
 *     sub_1803E01C0 @ 0x1803E01C0 (sub_1803E01C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225018 @ 0x180225018 (sub_180225018.c)
 *     sub_180356E88 @ 0x180356E88 (sub_180356E88.c)
 *     sub_1803DA0C0 @ 0x1803DA0C0 (sub_1803DA0C0.c)
 *     sub_1803DA87C @ 0x1803DA87C (sub_1803DA87C.c)
 *     sub_1803DAEDC @ 0x1803DAEDC (sub_1803DAEDC.c)
 *     sub_1803DB254 @ 0x1803DB254 (sub_1803DB254.c)
 *     sub_1803DBDB0 @ 0x1803DBDB0 (sub_1803DBDB0.c)
 *     sub_1803E0C60 @ 0x1803E0C60 (sub_1803E0C60.c)
 *     sub_1803E2834 @ 0x1803E2834 (sub_1803E2834.c)
 *     sub_1803E2BB8 @ 0x1803E2BB8 (sub_1803E2BB8.c)
 *     sub_1803E3530 @ 0x1803E3530 (sub_1803E3530.c)
 *     sub_1803E5750 @ 0x1803E5750 (sub_1803E5750.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1803E4690(__int64 a1)
{
  bool v2; // bl
  int v3; // edi
  __int64 v4; // r8
  __int64 *v5; // rax
  int v6; // r12d
  __int64 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // r15
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // r14
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // r15
  int (__fastcall *v13)(_QWORD, void *, __int64 *); // r14
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  __int64 v21[6]; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v23; // [rsp+94h] [rbp+3h] BYREF
  __int64 v24; // [rsp+98h] [rbp+7h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+B8h] [rbp+27h] BYREF

  ++*(_DWORD *)(a1 + 168);
  v2 = 0;
  v3 = sub_1803E3530(a1, &v22, &v23);
  if ( *(_BYTE *)(a1 + 336) != (v3 == -2147483638) )
  {
    *(_BYTE *)(a1 + 336) = v3 == -2147483638;
    sub_1803E5750(a1, L"System_IsLoadingCount", v4);
  }
  if ( v3 >= 0 && v22 && *(_DWORD *)(a1 + 316) )
  {
    v24 = 0LL;
    v18 = &v24;
    v5 = sub_180225018(&v18);
    if ( (int)sub_180356E88((__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))a1, v5) >= 0 )
    {
      v25 = 0LL;
      sub_18001DEC0(&v25);
      v6 = sub_1803E2BB8(a1, &v25);
      if ( v6 >= 0 )
      {
        v7 = *(__int64 **)(a1 + 352);
        v18 = v7;
        if ( v7 )
          (*(void (__fastcall **)(__int64 *))(*v7 + 8))(v7);
        v8 = *(_QWORD *)(a1 + 176);
        v20 = v8;
        sub_180021C14(&v20);
        v9 = *(_QWORD *)(a1 + 184);
        v26 = v9;
        sub_180021C14(&v26);
        v28 = 0LL;
        v27 = 0LL;
        v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176);
        v11 = **v10;
        sub_18001D3AC(&v28);
        if ( v11(v10, &unk_180634998, &v28) >= 0
          || (v12 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176),
              v13 = **v12,
              sub_18001D3AC(&v27),
              v13(v12, &unk_18063ACB8, &v27) >= 0) )
        {
          v19 = v24;
          if ( v24 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
          sub_1803E0C60(v22, v23, (__int64)v7, v8, v9, v25, &v19);
        }
        else
        {
          v14 = (_DWORD *)sub_1803DB254((__int64)v21, &v22, &v23, (__int64 *)&v18, &v20, &v26, &v25, &v24);
          v6 = sub_1803DAEDC(v15, v14);
          sub_1803DBDB0(v21);
        }
        v2 = v6 >= 0;
        sub_18001D3AC(&v27);
        sub_18001D3AC(&v28);
        sub_18001D3AC(&v26);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        sub_18001D3AC((__int64 *)&v18);
      }
      sub_18001DEC0(&v25);
    }
    v16 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else if ( v3 != -2147483638 )
  {
    sub_1803E2834((_DWORD *)a1, v3, v22, v23);
    v26 = 0LL;
    LODWORD(v24) = 0;
    LODWORD(v25) = 0;
    if ( (int)sub_1803DA87C(&v26, &v25, (int *)&v24) >= 0 )
      sub_1803DA0C0((RTL_SRWLOCK *)(a1 + 192), a1, v26);
    sub_18001D3AC(&v26);
  }
  return v2 ? 0x8000000A : 0;
}
