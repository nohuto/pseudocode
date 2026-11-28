/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800537E4
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180053A50 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     memcpy_s @ 0x18005D4C0 (memcpy_s.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x18009DC60 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180112ABA (_invalid_parameter_noinfo.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r9
  char *v4; // rbx
  __int64 v5; // r8
  int v6; // r13d
  unsigned int v7; // r14d
  unsigned __int64 v8; // r15
  char *v9; // rsi
  unsigned __int16 v10; // r11
  unsigned __int16 v11; // ax
  char *v12; // rax
  bool v13; // cc
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  char *v16; // rdi
  unsigned __int16 v17; // ax
  __int64 v18; // r12
  __int64 v19; // rcx
  char v21; // [rsp+40h] [rbp-79h]
  unsigned __int16 v22; // [rsp+42h] [rbp-77h]
  char v23; // [rsp+44h] [rbp-75h]
  unsigned __int16 v24; // [rsp+46h] [rbp-73h]
  __int64 v25; // [rsp+48h] [rbp-71h]
  __int64 v26; // [rsp+50h] [rbp-69h]
  __int64 v27; // [rsp+58h] [rbp-61h]
  unsigned __int16 v28; // [rsp+68h] [rbp-51h]
  char v29; // [rsp+6Ah] [rbp-4Fh]
  unsigned int v30; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned __int16 v31; // [rsp+70h] [rbp-49h] BYREF
  __int128 v32; // [rsp+78h] [rbp-41h]
  unsigned __int16 v33; // [rsp+88h] [rbp-31h]
  char v34; // [rsp+8Ah] [rbp-2Fh]
  int Destination; // [rsp+8Ch] [rbp-2Dh] BYREF
  unsigned __int16 v36; // [rsp+90h] [rbp-29h] BYREF
  __int128 v37; // [rsp+98h] [rbp-21h]
  char *v38; // [rsp+A8h] [rbp-11h] BYREF
  char *v39; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int16 v40; // [rsp+B8h] [rbp-1h] BYREF
  int v41; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v43; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v26 = a2;
  v3 = a1;
  v25 = a1;
  v4 = (char *)(*(_QWORD *)(a1 + 24) + 10LL);
  LOBYTE(a2) = *(_BYTE *)(a1 + 4);
  v21 = a2;
  v5 = *(unsigned __int16 *)(a1 + 2);
  v22 = *(_WORD *)(a1 + 2);
  v28 = v22;
  v29 = a2;
  v6 = 0;
  v7 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0LL;
  v23 = *(_BYTE *)(a1 + 8);
  v24 = *(_WORD *)(a1 + 6);
  v33 = v24;
  v34 = v23;
  Destination = 0;
  v36 = 0;
  v37 = 0LL;
  while ( 1 )
  {
    v15 = *(_QWORD *)(v3 + 32);
    v16 = v4;
    if ( (_BYTE)a2 == 1 )
    {
      v16 = v4 + 2;
      if ( (unsigned __int64)(v4 + 2) > v15 )
        goto LABEL_21;
      *(_QWORD *)&v32 = v4;
      if ( v4 )
      {
        LOWORD(v4) = *(_WORD *)v4;
      }
      else
      {
        *(_DWORD *)_o__errno(a1, a2, v5) = 22;
        invalid_parameter_noinfo();
        LOBYTE(a2) = v21;
        v5 = v22;
      }
      v7 = (unsigned __int16)v4;
      v30 = (unsigned __int16)v4;
    }
    else if ( (_BYTE)a2 == 2 )
    {
      v16 = v4 + 4;
      if ( (unsigned __int64)(v4 + 4) > v15 )
        goto LABEL_21;
      *(_QWORD *)&v32 = v4;
      memcpy_s(&v30, 4uLL, v4, 4uLL);
      v7 = v30;
      LOBYTE(a2) = v29;
      v21 = v29;
      v5 = v28;
      v22 = v28;
    }
    v17 = v5;
    v31 = v5;
    if ( !(_WORD)v5 )
      break;
LABEL_18:
    v18 = v17;
    v27 = v17;
    v4 = &v16[v17];
    if ( (unsigned __int64)v4 > v15 )
      goto LABEL_21;
    *((_QWORD *)&v32 + 1) = v16;
    v3 = v25;
    if ( v7 )
    {
      while ( 1 )
      {
        v3 = v25;
        v8 = *(_QWORD *)(v25 + 32);
        v9 = v4;
        if ( v23 == 1 )
          break;
        if ( v23 != 2 )
          goto LABEL_4;
        v9 = v4 + 4;
        LOBYTE(a2) = v21;
        v5 = v22;
        if ( (unsigned __int64)(v4 + 4) > v8 )
          goto LABEL_26;
        *(_QWORD *)&v37 = v4;
        memcpy_s(&Destination, 4uLL, v4, 4uLL);
        LOBYTE(a1) = v34;
        v23 = v34;
        v10 = v33;
        v24 = v33;
        v3 = v25;
LABEL_5:
        v11 = v10;
        v36 = v10;
        if ( !v10 )
        {
          LOBYTE(a2) = v21;
          v5 = v22;
          if ( (unsigned __int64)(v9 + 2) > v8 )
          {
LABEL_26:
            v2 = v26;
            goto LABEL_11;
          }
          memcpy_s(&v36, 2uLL, v9, 2uLL);
          v9 += 2;
          v11 = v36;
          v23 = v34;
          a2 = v33;
          v24 = v33;
          v18 = v27;
        }
        a1 = v11;
        v12 = &v9[v11];
        v13 = (unsigned __int64)v12 <= v8;
        v2 = v26;
        LOBYTE(a2) = v21;
        v5 = v22;
        v3 = v25;
        if ( !v13 )
          goto LABEL_11;
        *((_QWORD *)&v37 + 1) = v9;
        v4 = v12;
        v41 = Destination;
        v42 = a1;
        v38 = v9;
        v43 = v18;
        v39 = v16;
        v14 = *(_QWORD *)(v26 + 112);
        if ( !v14 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, char **, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v14 + 32LL))(
                v14,
                &v39,
                &v43,
                &v38,
                &v42,
                &v41) )
        {
          wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v26);
          return 0;
        }
        if ( ++v6 >= v7 )
        {
          LOBYTE(a2) = v21;
          v5 = v22;
          v3 = v25;
          goto LABEL_11;
        }
      }
      v9 = v4 + 2;
      LOBYTE(a2) = v21;
      v5 = v22;
      if ( (unsigned __int64)(v4 + 2) > v8 )
        goto LABEL_26;
      *(_QWORD *)&v37 = v4;
      memcpy_s(&v40, 2uLL, v4, 2uLL);
      Destination = v40;
      v3 = v25;
LABEL_4:
      v10 = v24;
      goto LABEL_5;
    }
LABEL_11:
    v6 = 0;
  }
  if ( (unsigned __int64)(v16 + 2) <= v15 )
  {
    memcpy_s(&v31, 2uLL, v16, 2uLL);
    v16 += 2;
    v17 = v31;
    v7 = v30;
    LOBYTE(a2) = v29;
    v21 = v29;
    v5 = v28;
    v22 = v28;
    goto LABEL_18;
  }
LABEL_21:
  v19 = *(_QWORD *)(v2 + 112);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
  return 1;
}
