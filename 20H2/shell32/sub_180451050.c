/*
 * XREFs of sub_180451050 @ 0x180451050
 * Callers:
 *     sub_18045074C @ 0x18045074C (sub_18045074C.c)
 *     sub_180450DD4 @ 0x180450DD4 (sub_180450DD4.c)
 *     sub_180451420 @ 0x180451420 (sub_180451420.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044EE84 @ 0x18044EE84 (sub_18044EE84.c)
 *     sub_18044FE8C @ 0x18044FE8C (sub_18044FE8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180451050(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  BSTR v7; // rax
  OLECHAR *v8; // rbx
  _BYTE v9[24]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF

  result = sub_18044FE8C(a1, a2, &v12);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      strcpy(v9, "\v");
      memset(&v9[2], 0, 22);
      if ( a2 >= *(_DWORD *)(a1 + 1880) )
        *(_WORD *)&v9[8] = 0;
      else
        *(_WORD *)&v9[8] = -1;
      v10 = *(_OWORD *)v9;
      v11 = *(_QWORD *)&v9[16];
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 368LL))(v12, &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 552LL))(v12);
      sub_18044EE84(a1, v12);
      *(_DWORD *)(a1 + 1880) = a2;
    }
    else
    {
      v7 = SysAllocString(&pszStart);
      v8 = v7;
      if ( v7 )
        (*(void (__fastcall **)(__int64, BSTR))(*(_QWORD *)v12 + 80LL))(v12, v7);
      *(_DWORD *)(a1 + 1880) = 0;
      SysFreeString(v8);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return result;
}
