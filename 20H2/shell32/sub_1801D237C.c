/*
 * XREFs of sub_1801D237C @ 0x1801D237C
 * Callers:
 *     sub_1801C8FF0 @ 0x1801C8FF0 (sub_1801C8FF0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CADAC @ 0x1801CADAC (sub_1801CADAC.c)
 *     sub_1801D48E0 @ 0x1801D48E0 (sub_1801D48E0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801D237C(void (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rcx
  int v7; // r15d
  HRESULT v8; // ebx
  int v9; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 1;
  v6 = 0LL;
  v13 = 0LL;
  if ( a1 )
  {
    (**a1)(a1, &unk_180625A70, &v13);
    v6 = v13;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, LPVOID *))(*(_QWORD *)v6 + 128LL))(v6, 0LL, &pv, &ppv);
    if ( v7 >= 0 )
    {
      *a2 = sub_1801CADAC((int *)pv, (unsigned int)ppv);
      CoTaskMemFree(pv);
    }
    ppv = 0LL;
    v8 = CoCreateInstance(&stru_1806022E0, 0LL, 0x17u, &stru_180603EB8, &ppv);
    if ( v8 >= 0 )
    {
      v9 = sub_1801D48E0(ppv, a1, a3);
      v8 = v9;
      if ( v7 < 0 && v9 >= 0 && *a3 )
        *a2 |= 2u;
    }
    sub_1800E2310((__int64 *)&ppv);
    if ( v8 >= 0 && v7 < 0 )
    {
      pv = 0LL;
      v8 = CoCreateInstance(&stru_1806022D0, 0LL, 0x17u, &stru_180625B28, &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_1801D48E0(pv, a1, &ppv);
        if ( v8 >= 0 )
        {
          if ( (_DWORD)ppv )
            *a2 |= 4u;
        }
      }
      sub_1800E2310((__int64 *)&pv);
    }
    v6 = v13;
  }
  else
  {
    v8 = -2147467262;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
