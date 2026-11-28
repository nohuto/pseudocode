/*
 * XREFs of sub_180265BC0 @ 0x180265BC0
 * Callers:
 *     sub_180260B18 @ 0x180260B18 (sub_180260B18.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C0B4 @ 0x18025C0B4 (sub_18025C0B4.c)
 *     sub_180263498 @ 0x180263498 (sub_180263498.c)
 *     sub_1802634CC @ 0x1802634CC (sub_1802634CC.c)
 *     sub_180264220 @ 0x180264220 (sub_180264220.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180265BC0(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  LPBC v8; // rbx
  __int64 v9; // rsi
  IUnknown *v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  int v14; // eax
  int v15; // eax
  LPBC v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  unsigned int v19; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  v18 = a2;
  *a4 = 0LL;
  v7 = sub_180263498(a1, a3, &v19);
  if ( v7 >= 0 )
  {
    punk = 0LL;
    if ( !is_mul_ok(v19, 8uLL) )
      return (unsigned int)-2147024362;
    v7 = sub_1800A6F0C(v19, 1, 8LL * v19, (void **)&punk);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v8 = 0LL;
    v17 = 0LL;
    v9 = 0LL;
    v10 = punk;
    v11 = v19;
    if ( v19 )
    {
      while ( 1 )
      {
        if ( v7 < 0 )
          goto LABEL_24;
        punk = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a1 + 64LL))(
               a1,
               (unsigned int)v9,
               &punk);
        if ( v7 < 0 )
          goto LABEL_21;
        if ( !sub_180264220((__int64)punk) )
        {
          v15 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v10[v9]);
          goto LABEL_20;
        }
        if ( !v8 )
          break;
LABEL_17:
        if ( v7 >= 0 )
        {
          v15 = sub_1802634CC((__int64)punk, (__int64)v8, (LPITEMIDLIST *)&v10[v9]);
LABEL_20:
          v7 = v15;
        }
LABEL_21:
        sub_180005630((__int64 *)&punk);
        v9 = (unsigned int)(v9 + 1);
        v11 = v19;
        if ( (unsigned int)v9 >= v19 )
          goto LABEL_22;
      }
      v7 = -2147467259;
      if ( a3 )
      {
        if ( a3 == 1 )
        {
LABEL_14:
          v12 = v18;
          v13 = L"UI During Binding";
LABEL_16:
          v14 = sub_18025C0B4((__int64)v13, v12, &v17);
          v8 = v17;
          v7 = v14;
          goto LABEL_17;
        }
        if ( a3 != 2 )
        {
          if ( a3 != 3 )
            goto LABEL_17;
          goto LABEL_14;
        }
      }
      v12 = 0LL;
      v13 = L"Don't Resolve Link";
      goto LABEL_16;
    }
LABEL_22:
    if ( v7 >= 0 )
    {
      v7 = STORAGE_SHCreateShellItemArrayFromIDLists(v11, v10, a4);
      v11 = v19;
    }
LABEL_24:
    sub_180076930((LPVOID *)&v10->lpVtbl, v11);
    sub_1800E2310((__int64 *)&v17);
  }
  return (unsigned int)v7;
}
