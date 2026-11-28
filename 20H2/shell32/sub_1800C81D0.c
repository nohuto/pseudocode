/*
 * XREFs of sub_1800C81D0 @ 0x1800C81D0
 * Callers:
 *     sub_1801EEA60 @ 0x1801EEA60 (sub_1801EEA60.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C81D0(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // r8
  __int64 v7; // rcx
  signed int v8; // ebx
  signed __int64 v9; // r8
  __int16 v10; // ax
  char *v11; // rax
  __int64 (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  v3 = a3;
  v15 = 0LL;
  if ( (int)sub_1800C82DC(*(IUnknown **)(a1 + 536)) >= 0 )
  {
    pv = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL);
    CoTaskMemFree(0LL);
    v8 = v13(v15, 0LL, &pv);
    if ( v8 >= 0 )
      v8 = sub_180055790(a2, v3, (__int64)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*(_QWORD *)(a1 + 352) && (v6 = *(_QWORD *)(a1 + 888)) != 0 )
  {
    v8 = sub_180055790(a2, v3, v6);
  }
  else
  {
    v7 = v3;
    v8 = 0;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( (_DWORD)v3 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      if ( (_DWORD)v3 )
      {
        v9 = (char *)&pszStart - a2;
        do
        {
          if ( !(2147483646 - v3 + v7) )
            break;
          v10 = *(_WORD *)&a2[v9];
          if ( !v10 )
            break;
          *(_WORD *)a2 = v10;
          a2 += 2;
          --v7;
        }
        while ( v7 );
      }
      v11 = a2 - 2;
      if ( v7 )
        v11 = a2;
      *(_WORD *)v11 = 0;
      v8 = v7 == 0 ? 0x8007007A : 0;
    }
  }
  sub_1800888BC(&v15);
  return (unsigned int)v8;
}
