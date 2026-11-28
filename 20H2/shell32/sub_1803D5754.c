/*
 * XREFs of sub_1803D5754 @ 0x1803D5754
 * Callers:
 *     sub_1803D3590 @ 0x1803D3590 (sub_1803D3590.c)
 *     sub_1803D7A30 @ 0x1803D7A30 (sub_1803D7A30.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D1A0C @ 0x1803D1A0C (sub_1803D1A0C.c)
 *     sub_1803D7944 @ 0x1803D7944 (sub_1803D7944.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D5754(__int64 a1, IUnknown *a2, unsigned int a3, void ***a4)
{
  IUnknown **v7; // r13
  int v8; // r12d
  int v9; // eax
  void **v10; // rax
  void **v11; // rbx
  int v12; // esi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  void **v19; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = 0LL;
  v8 = 1;
  if ( a3 == 1 )
  {
    v7 = (IUnknown **)(a1 + 272);
    v8 = *(_DWORD *)(a1 + 188);
LABEL_5:
    if ( a3 == 3 )
      goto LABEL_8;
    goto LABEL_6;
  }
  if ( a3 != 2 )
    goto LABEL_5;
  v7 = (IUnknown **)(a1 + 280);
  v8 = *(_DWORD *)(a1 + 192);
LABEL_6:
  if ( *v7 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, _BYTE *))a2->lpVtbl[2].AddRef)(
           a2,
           *v7,
           0x10000000LL,
           v20);
    goto LABEL_9;
  }
LABEL_8:
  v9 = -2147467259;
LABEL_9:
  if ( !v9 )
    return 1;
  v10 = (void **)sub_180040F50(0x10uLL);
  v11 = v10;
  v19 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, void **))a2->lpVtbl[1].Release)(a2, 2148007937LL, v11);
    if ( v12 >= 0 )
    {
      if ( a3 != 3 && !v8 )
      {
        sub_1803D7944(a1, a2, a3);
        if ( !(a3 == 1 ? *(_DWORD *)(a1 + 188) : *(_DWORD *)(a1 + 192)) )
        {
          v19 = 0LL;
          if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, void ***))a2->lpVtbl->QueryInterface)(
                 a2,
                 &stru_1805F4700,
                 &v19) < 0
            || (*((int (__fastcall **)(void **, void *, __int64 *))*v19 + 20))(v19, &unk_18064FCD0, &v18) < 0
            || !(_DWORD)v18 )
          {
            v18 = 0LL;
            if ( (int)sub_180050DF0((__int64)a2, v14, v15, &v18) < 0 )
              sub_1800B6DA8(&v18, (__int64)a2);
            v12 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v18 + 40LL))(
                    v18,
                    2147794944LL,
                    v11 + 1);
            sub_180005630(&v18);
          }
          sub_1800E2310((__int64 *)&v19);
        }
      }
      if ( v12 >= 0 )
      {
        *a4 = v11;
        v11 = 0LL;
        if ( a3 == 3 )
          return (unsigned int)v12;
        IUnknown_Set(v7, a2);
      }
    }
    if ( v11 )
      sub_1803D1A0C(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
