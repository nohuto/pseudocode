/*
 * XREFs of sub_180450DD4 @ 0x180450DD4
 * Callers:
 *     sub_180450510 @ 0x180450510 (sub_180450510.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180451050 @ 0x180451050 (sub_180451050.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180450DD4(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v6; // r14d
  int v7; // esi
  __int64 v8; // rax
  __int64 *v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-18h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = 0;
  v13 = -1;
  pszStr1 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  while ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v4 + 112LL))(v4, &pszStr1) >= 0 )
  {
    if ( !pszStr1 )
      goto LABEL_23;
    if ( !StrCmpICW(pszStr1, L"TR")
      || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 120LL))(v4, &v11) < 0
      || !v11 )
    {
      break;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v4 = v11;
    SysFreeString((BSTR)pszStr1);
    pszStr1 = 0LL;
  }
  if ( !pszStr1 || StrCmpICW(pszStr1, L"TR") )
    goto LABEL_23;
  bstrString = 0LL;
  if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v4 + 104LL))(v4, &bstrString) >= 0 && bstrString )
  {
    v6 = 1;
    if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v4)(v4, &unk_180644D50, &v12) >= 0 && v12 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 152LL))(v12, &v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v13 == *(_DWORD *)(a1 + 1880) && !a3 )
      v7 = 1;
  }
  else
  {
    v6 = 0;
  }
  SysFreeString(bstrString);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 1880) = v13;
    goto LABEL_24;
  }
  if ( !v7 )
LABEL_23:
    sub_180451050(a1, *(unsigned int *)(a1 + 1880), 0LL);
LABEL_24:
  if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 **))(a1 + 1896))(
         *(_QWORD *)(a1 + 1896),
         &stru_1805F77D0,
         &v10) >= 0 )
  {
    v8 = *v10;
    if ( a3 )
      (*(void (__fastcall **)(__int64 *, __int64))(v8 + 24))(v10, a1);
    else
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(v8 + 32))(v10, a1, 2LL);
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SysFreeString((BSTR)pszStr1);
  return v6;
}
