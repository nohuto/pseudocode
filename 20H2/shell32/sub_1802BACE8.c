/*
 * XREFs of sub_1802BACE8 @ 0x1802BACE8
 * Callers:
 *     sub_1802BD7B0 @ 0x1802BD7B0 (sub_1802BD7B0.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180006BA4 @ 0x180006BA4 (sub_180006BA4.c)
 *     sub_18006BF98 @ 0x18006BF98 (sub_18006BF98.c)
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020D3BC @ 0x18020D3BC (sub_18020D3BC.c)
 *     sub_1802BB4E0 @ 0x1802BB4E0 (sub_1802BB4E0.c)
 */

__int64 __fastcall sub_1802BACE8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **))
{
  unsigned int v3; // esi
  int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD); // r9
  __int64 v8; // r10
  int v9; // r14d
  __int64 v10; // rcx
  _DWORD *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, _QWORD); // r14
  __int64 v15; // rax
  int v16; // r13d
  int i; // r12d
  int v18; // ecx
  int v19; // esi
  void (__fastcall *v20)(__int64, __int64, _DWORD *); // rsi
  __int64 v21; // rax
  unsigned int *v23; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+80h] [rbp-80h]
  _DWORD v34[48]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  v4 = (**a2)(a2, &stru_1805FDD10, &punk);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 40LL))(a1, &v31) >= 0 )
    {
      v5 = *(_QWORD *)a1;
      v29 = -1;
      (*(void (__fastcall **)(__int64, unsigned int *))(v5 + 48))(a1, &v29);
      v6 = sub_18006BF98(v31);
      v4 = v7(v8, v6, v29);
    }
    if ( v4 >= 0 )
    {
      v32 = *(_OWORD *)&xmmword_1805F61D8;
      v33 = 0;
      v29 = 0;
      if ( SHGetItemFromObject(punk, &stru_1805F46A0, &ppv) >= 0 )
      {
        sub_18020D3BC(a1, (__int64)ppv, (__int64)&v32, &v29);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v9 = ((__int64 (__fastcall *)(IUnknown *, __int128 *, _QWORD))punk->lpVtbl[5].Release)(punk, &v32, v29);
      if ( v9 >= 0 )
      {
        v33 = 0;
        v10 = *(_QWORD *)a1;
        v32 = *(_OWORD *)&xmmword_1805F61D8;
        (*(void (__fastcall **)(__int64, __int128 *))(v10 + 152))(a1, &v32);
        if ( ((__int64 (__fastcall *)(IUnknown *, void *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &unk_1805FEEB0,
               &ppv) >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppv + 40LL))(ppv, &v32);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( v9 >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _DWORD *, __int64, unsigned int *))(*(_QWORD *)a1 + 64LL))(
                 a1,
                 v34,
                 4LL,
                 &v30) >= 0
            && v30 )
          {
            v9 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *))punk->lpVtbl[9].QueryInterface)(punk, v34);
          }
          if ( v9 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, const IID *, void **))(*(_QWORD *)a1 + 24LL))(
                   a1,
                   &stru_1805F8C88,
                   &ppv) >= 0 )
            {
              v23 = 0LL;
              if ( sub_180006BA4((__int64 *)&v23) )
              {
                v24 = 0LL;
                if ( sub_180078858(&v24, 8) )
                {
                  v29 = 0;
                  v9 = 0;
                  (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v29);
                  v11 = v24;
                  v12 = 0;
                  do
                  {
                    if ( v12 >= v29 )
                      break;
                    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v12,
                           &stru_1805F6C38,
                           &v28);
                    if ( v9 >= 0 )
                    {
                      v30 = 0;
                      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 72LL))(v28, &v30);
                      if ( (v30 & 0x40) != 0 )
                      {
                        v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v28 + 24LL))(v28, &v32);
                        if ( v9 >= 0 )
                        {
                          v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 80LL))(v28, &v25);
                          if ( v9 >= 0 )
                          {
                            v9 = sub_1800E067C((__int64 *)&v23, &v32);
                            if ( v9 >= 0 )
                            {
                              v9 = -2147024882;
                              if ( (unsigned int)sub_1800A25B0((__int64)v11, 0x7FFFFFFF, &v25) != -1 )
                                v9 = 0;
                            }
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                    }
                    ++v12;
                  }
                  while ( v9 >= 0 );
                  if ( v9 >= 0 )
                  {
                    v9 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
                           punk,
                           &stru_1806000B0,
                           &v25);
                    if ( v9 >= 0 )
                    {
                      v13 = (__int64)v23;
                      v14 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 56LL);
                      if ( v23 )
                        v3 = *v23;
                      v15 = sub_1800A0920((__int64)v23, 0);
                      v9 = v14(v25, v15, v3);
                      if ( v9 >= 0 )
                      {
                        v16 = sub_1802BB4E0(punk);
                        for ( i = 0; ; ++i )
                        {
                          v18 = v11 ? *v11 : 0;
                          if ( i >= v18 )
                            break;
                          v19 = *(_DWORD *)sub_1800A0920((__int64)v11, i) * v16;
                          if ( v19 )
                          {
                            v34[0] = 184;
                            v34[1] = 1;
                            memset(&v34[2], 0, 0xB0uLL);
                            v34[3] = v19;
                            v20 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v25 + 24LL);
                            v21 = sub_1800A0920(v13, i);
                            v20(v25, v21, v34);
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                    }
                  }
                  sub_180006ADC((void **)&v24);
                }
                else
                {
                  v9 = -2147467259;
                }
                sub_180006ADC((void **)&v23);
              }
              else
              {
                v9 = -2147467259;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            if ( v9 >= 0
              && (*(int (__fastcall **)(__int64, unsigned int *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v30, &v25) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(
                punk,
                v30,
                (unsigned int)v25);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
