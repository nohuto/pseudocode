/*
 * XREFs of sub_1800F73A8 @ 0x1800F73A8
 * Callers:
 *     sub_1800F6268 @ 0x1800F6268 (sub_1800F6268.c)
 *     sub_18027BFF4 @ 0x18027BFF4 (sub_18027BFF4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800EF43C @ 0x1800EF43C (sub_1800EF43C.c)
 *     sub_1800F63A4 @ 0x1800F63A4 (sub_1800F63A4.c)
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     sub_1800F704C @ 0x1800F704C (sub_1800F704C.c)
 *     sub_1800F72BC @ 0x1800F72BC (sub_1800F72BC.c)
 *     sub_1800F731C @ 0x1800F731C (sub_1800F731C.c)
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011FFB0 @ 0x18011FFB0 (sub_18011FFB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DC85C @ 0x1801DC85C (sub_1801DC85C.c)
 *     sub_1801DCEE8 @ 0x1801DCEE8 (sub_1801DCEE8.c)
 *     sub_1801DCF70 @ 0x1801DCF70 (sub_1801DCF70.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     SHELL32_945 @ 0x18027D190 (SHELL32_945.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1800F73A8(__int64 a1, ITEMIDLIST *a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  bool v9; // bl
  void *v10; // rcx
  __int64 v11; // rdi
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  void *v15; // rdx
  __int64 v16; // rcx
  void *v17; // rbx
  __int64 (__fastcall *v18)(void *, _QWORD, void *, const IID *, void **); // rsi
  int v19; // esi
  int *v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  int i; // edi
  int *v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  char v28[8]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v29[24]; // [rsp+38h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  int v31; // [rsp+58h] [rbp-28h]
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  ITEMIDLIST *v33; // [rsp+68h] [rbp-18h] BYREF
  __int64 v34; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v33 = 0LL;
  if ( *(_DWORD *)(a1 + 440) )
  {
    v6 = -2147024726;
LABEL_43:
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 120), &stru_180607A80, &stru_180604C98, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v6);
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( *(_QWORD *)(a1 + 464) )
    {
      for ( i = 0; ; ++i )
      {
        v24 = *(int **)(a1 + 464);
        v25 = v24 ? *v24 : 0;
        if ( i >= v25 )
          break;
        v26 = sub_1800A7B40(v24, i);
        if ( v26 )
          (*(void (__fastcall **)(__int64, ITEMIDLIST *))(*(_QWORD *)v26 + 48LL))(v26, a2);
      }
    }
    goto LABEL_56;
  }
  if ( (unsigned __int8)sub_18011FFB0() )
  {
    v7 = sub_1801DC85C(v29, &v33);
    v9 = (int)sub_180038600(a2, v8, 31, (LPITEMIDLIST *)(v7 + 8)) >= 0;
    sub_1801DCEE8(v29);
    if ( v9 )
      a2 = v33;
  }
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
  if ( v6 >= 0 )
  {
    ppvOut = 0LL;
    v6 = sub_1800F63A4((__int64)&ppvOut, (__int64)ppv, v28);
    if ( v6 >= 0 )
    {
      if ( !v28[0] )
      {
        if ( (int)SHELL32_945(ppv, *(_QWORD *)(a1 + 272)) < 0 )
          sub_1801E13B8(retaddr, 2522LL, "shell\\shell32\\explorerbrowser.cpp");
        v6 = -2147024891;
      }
    }
    else
    {
      sub_1801E13B8(retaddr, 2518LL, "shell\\shell32\\explorerbrowser.cpp");
    }
    v10 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v6 >= 0 )
    {
      sub_1800F6D64(&v34);
      v31 = 0;
      v11 = v34;
      if ( v34 )
      {
        v12 = SHCORE_140((a1 + 48) & -(__int64)(a1 != 0), &stru_1805F5070, v34 + 40);
        v13 = v31;
        if ( v12 < 0 )
          v13 = 0;
        v31 = v13;
      }
      if ( (int)sub_1800F704C(a1) >= 0 )
      {
        v14 = *(_QWORD *)(a1 + 1208);
        v15 = ppv;
        *(_DWORD *)(v14 + 116) = 0;
        v16 = *(_QWORD *)(v14 + 96);
        if ( v16 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v16 + 24LL))(v16, v15);
      }
      *(_DWORD *)(a1 + 440) = 1;
      ppvOut = 0LL;
      v17 = ppv;
      v18 = *(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, void **))(*(_QWORD *)ppv + 24LL);
      sub_18001D3AC((__int64 *)&ppvOut);
      v6 = v18(v17, *(_QWORD *)(a1 + 392), &unk_1805F4668, &stru_1805F47A8, &ppvOut);
      if ( v6 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 464) )
        {
          v19 = 0;
          do
          {
            v20 = *(int **)(a1 + 464);
            if ( v20 )
              v21 = *v20;
            else
              v21 = 0;
            if ( v19 >= v21 )
              break;
            v22 = sub_1800A7B40(v20, v19);
            if ( v22 )
              v6 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *))(*(_QWORD *)v22 + 24LL))(v22, a2);
            ++v19;
          }
          while ( v6 >= 0 );
        }
        if ( v6 >= 0 )
        {
          v6 = sub_1800F72BC(a1, (char *)a2, a3);
          if ( v6 < 0 )
          {
            sub_1800F731C(a1);
            v6 = sub_1800EF43C(a1, (IUnknown *)ppvOut, a2, a3, v11);
          }
          *(_QWORD *)(a1 + 436) = 0LL;
          if ( v6 >= 0 )
            sub_1800F797C(a1);
        }
      }
      *(_DWORD *)(a1 + 440) = 0;
      if ( v31 )
        SHCORE_140((a1 + 48) & -(__int64)(a1 != 0), &stru_1805F5070, 0LL);
      sub_18001D3AC((__int64 *)&ppvOut);
      if ( v11 )
        sub_1800B23A0(v11);
    }
  }
  sub_18001DEC0((__int64 *)&ppv);
  if ( v6 < 0 )
    goto LABEL_43;
LABEL_56:
  sub_1801DCF70(&v33);
  return (unsigned int)v6;
}
