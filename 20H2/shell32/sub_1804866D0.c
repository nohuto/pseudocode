/*
 * XREFs of sub_1804866D0 @ 0x1804866D0
 * Callers:
 *     sub_1804864F4 @ 0x1804864F4 (sub_1804864F4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031F020 @ 0x18031F020 (sub_18031F020.c)
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804866D0(__int64 a1, IShellFolder *a2, unsigned int a3, __int64 *a4)
{
  int v8; // esi
  int v9; // edi
  LPVOID v10; // rbx
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v15; // [rsp+40h] [rbp-49h]
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  __int64 v17; // [rsp+50h] [rbp-39h] BYREF
  __int64 v18; // [rsp+58h] [rbp-31h] BYREF
  __int128 v19; // [rsp+60h] [rbp-29h] BYREF
  __int64 v20; // [rsp+70h] [rbp-19h] BYREF
  __int128 v21; // [rsp+78h] [rbp-11h] BYREF
  int v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+8Ch] [rbp+3h]

  v8 = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( ((__int64 (__fastcall *)(IShellFolder *, const IID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &stru_1805FCBF8,
         &v18) >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    LODWORD(v19) = 100;
    v21 = *(_OWORD *)&xmmword_180610780;
    v22 = 14;
    v23 = -1;
    v9 = CreateSortColumnArray(0LL, &v21, 1LL, &stru_1805F6188, (char *)&v19 + 8);
    v15 = v9;
    if ( v9 >= 0 )
    {
      v9 = sub_18031F020(0LL, (__int64)&v19, (LPBC *)&pv);
      v15 = v9;
      if ( v9 >= 0 )
      {
        v10 = pv;
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 216LL))(
                v18,
                0LL,
                pv,
                16480LL,
                0LL,
                &v17);
        v9 = v11 != 0 ? 0x80004005 : 0;
        v15 = v9;
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v10 + 16LL))(v10, v11);
      }
    }
    sub_1800444F8((__int64 *)&v19 + 1);
    sub_1800444F8(&v20);
LABEL_9:
    if ( v9 < 0 )
      goto LABEL_21;
    goto LABEL_10;
  }
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v17) )
  {
    v9 = -2147467259;
    v15 = -2147467259;
    goto LABEL_9;
  }
  v15 = 0;
LABEL_10:
  v12 = 0;
  while ( !*(_DWORD *)(a1 + 64)
       && v8 < 100
       && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v17 + 24LL))(
             v17,
             1LL,
             &pv,
             0LL) )
  {
    v13 = sub_180486280(a1, a2, (ITEMIDLIST *)pv, a3, a4);
    if ( v13 )
    {
      if ( v13 == 1 )
        v12 = 1;
    }
    else
    {
      ++v8;
    }
    CoTaskMemFree(pv);
  }
  v9 = v15;
  if ( !v8 )
    v9 = v12 != 0 ? 1 : -2147467259;
LABEL_21:
  sub_1800E2310(&v18);
  sub_1800E2310(&v17);
  return (unsigned int)v9;
}
