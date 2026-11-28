/*
 * XREFs of ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x180026390
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180025D80 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_SignalInterrupt(CChangeNotify *this, __int64 a2, unsigned __int64 a3)
{
  unsigned __int128 v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // rsi
  char *v6; // r15
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r13
  __int64 v9; // rbx
  int v10; // ebp
  char *v11; // rax
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbp
  char *v15; // r12
  unsigned __int64 v16; // r15
  unsigned int v17; // ebx
  __int64 v18; // rsi
  __int64 v19; // r14
  unsigned __int64 i; // rbx
  __int64 v21; // rcx
  HWND v22; // rcx
  char *v23; // [rsp+20h] [rbp-58h]
  char v25; // [rsp+30h] [rbp-48h] BYREF
  __int64 v26; // [rsp+38h] [rbp-40h] BYREF
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-38h] BYREF

  *((_QWORD *)&v3 + 1) = a2;
  *(_QWORD *)&v3 = (char *)this + 64;
  v4 = 4294967294LL;
  v5 = 0LL;
  v26 = *((_QWORD *)&v3 + 1);
  v6 = 0LL;
  v7 = 0LL;
  v23 = (char *)this + 64;
  v8 = 0LL;
  while ( v5 )
  {
    v5 = (_QWORD *)*v5;
LABEL_4:
    if ( !v5 )
      goto LABEL_33;
    v9 = v5[1];
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v9 + 8LL))(
        v5[1],
        *((_QWORD *)&v3 + 1),
        a3,
        4294967294LL);
      v4 = 4294967294LL;
    }
    v10 = 0;
    if ( v7 != v8 )
      goto LABEL_8;
    a3 = v7 + 1;
    v10 = -2147024774;
    if ( v7 + 1 <= 0xFFFFFFFE )
    {
      v10 = 0;
      if ( a3 > v8 )
      {
        v3 = v8 * (unsigned __int128)2uLL;
        v12 = 2 * v8;
        if ( !is_mul_ok(v8, 2uLL) )
        {
          v10 = -2147024362;
          goto LABEL_11;
        }
        if ( v8 > 0x1000 )
          v12 = v8 + 4096;
        v13 = v7 + 1;
        if ( a3 <= v12 )
          v13 = v12;
        if ( v13 > 0xFFFFFFFE )
        {
          v12 = 4294967294LL;
        }
        else if ( a3 > v12 )
        {
          v12 = v7 + 1;
        }
        v3 = v12 * (unsigned __int128)8uLL;
        v14 = 8 * v12;
        if ( is_mul_ok(v12, 8uLL) )
        {
          v15 = (char *)CoTaskMemRealloc(v6, 8 * v12);
          if ( !v15 )
          {
            v10 = -2147024882;
            v4 = 4294967294LL;
            goto LABEL_11;
          }
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            if ( v16 > v14 )
              memset_0(&v15[v14], 0, v16 - v14);
          }
          v10 = 0;
          v8 = v12;
          v6 = v15;
          v4 = 4294967294LL;
        }
        else
        {
          v10 = -2147024362;
        }
      }
    }
    if ( v10 >= 0 )
    {
LABEL_8:
      v11 = &v6[8 * v7++];
      if ( v11 )
      {
        *(_QWORD *)v11 = 0LL;
        if ( v11 != &v25 )
        {
          *(_QWORD *)v11 = v9;
          v9 = 0LL;
        }
      }
    }
LABEL_11:
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v9 + 16LL))(
        v9,
        *((_QWORD *)&v3 + 1),
        a3,
        4294967294LL);
      v4 = 4294967294LL;
    }
    if ( v10 < 0 )
      goto LABEL_42;
    *(_QWORD *)&v3 = v23;
  }
  if ( (_QWORD)v3 )
  {
    v5 = *(_QWORD **)v3;
    goto LABEL_4;
  }
LABEL_33:
  v17 = 0;
  if ( v7 )
  {
    v18 = 0LL;
    v19 = v26;
    while ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *, __int64))(**(_QWORD **)&v6[8 * v18] + 32LL))(
              *(_QWORD *)&v6[8 * v18],
              1LL,
              &v26,
              v4) < 0
         || v26 != v19 )
    {
      v18 = ++v17;
      if ( v17 >= v7 )
        goto LABEL_42;
    }
    if ( !*((_DWORD *)this + 24) )
    {
      v22 = (HWND)*((_QWORD *)this + 3);
      *((_DWORD *)this + 24) = 1;
      SetTimer(v22, 1uLL, 0x3E8u, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v6[8 * v18] + 40LL))(*(_QWORD *)&v6[8 * v18], 1LL);
  }
LABEL_42:
  if ( v6 )
  {
    for ( i = 0LL; i < v7; ++i )
    {
      v21 = *(_QWORD *)&v6[8 * i];
      if ( v21 )
      {
        *(_QWORD *)&v6[8 * i] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v21 + 16LL))(
          v21,
          *((_QWORD *)&v3 + 1),
          a3,
          v4);
      }
    }
    CoTaskMemFree(v6);
  }
}
