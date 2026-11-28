/*
 * XREFs of sub_1800EB448 @ 0x1800EB448
 * Callers:
 *     sub_1800EAE18 @ 0x1800EAE18 (sub_1800EAE18.c)
 * Callees:
 *     sub_1800EB598 @ 0x1800EB598 (sub_1800EB598.c)
 *     sub_1800EB61C @ 0x1800EB61C (sub_1800EB61C.c)
 *     sub_1800EB7BC @ 0x1800EB7BC (sub_1800EB7BC.c)
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800EB448(__int64 a1, const WCHAR *a2)
{
  const WCHAR *i; // rdx
  LPWSTR v5; // rax
  __int64 v6; // [rsp+20h] [rbp-C8h]
  _WORD v7[68]; // [rsp+30h] [rbp-B8h] BYREF
  _WORD *v8; // [rsp+B8h] [rbp-30h]
  int v9; // [rsp+C0h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( (int)sub_1800EB61C(*(HANDLE *)(a1 + 32)) >= 0 )
    {
      ((void (__fastcall *)(_QWORD))sub_1800EB598)(*(_QWORD *)(a1 + 24));
      (*(void (__fastcall **)())(*(_QWORD *)v6 + 16LL))();
    }
    if ( *a2 )
    {
      for ( i = &a2[lstrlenW(a2)]; ; i = v5 )
      {
        v5 = CharPrevW(a2, i);
        if ( v5 == a2 || *v5 == 92 )
          break;
        if ( *v5 == 47 )
          goto LABEL_9;
      }
      if ( *v5 != 92 && *v5 != 47 )
        goto LABEL_12;
LABEL_9:
      v7[0] = 0;
      v8 = v7;
      v9 = 65;
      if ( (int)sub_1800EB7BC(v7, a2, v5 + 1 - a2) >= 0 )
        (*(void (__fastcall **)(_QWORD, _WORD *))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), v8);
      sub_1800EB88C(v7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), &pszStart);
    }
LABEL_12:
    sub_1800EB598(*(_QWORD *)(a1 + 24), 0LL);
  }
}
