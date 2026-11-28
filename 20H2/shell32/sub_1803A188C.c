/*
 * XREFs of sub_1803A188C @ 0x1803A188C
 * Callers:
 *     sub_18023FEE0 @ 0x18023FEE0 (sub_18023FEE0.c)
 *     sub_1803A0D10 @ 0x1803A0D10 (sub_1803A0D10.c)
 *     sub_1803A1098 @ 0x1803A1098 (sub_1803A1098.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A198C @ 0x1803A198C (sub_1803A198C.c)
 */

__int64 __fastcall sub_1803A188C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // ebx
  int v9; // r15d
  int v10; // r14d
  int v11; // edi
  __int64 v12; // rax
  __int64 *v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF

  v6 = 0;
  v15 = 0LL;
  v9 = a2;
  v10 = a1;
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  if ( !a3 )
    goto LABEL_5;
  v14 = &v15;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, const IID *))(*(_QWORD *)a1 + 64LL))(
          a1,
          a2,
          a3,
          0LL,
          &stru_1805FB728);
  if ( v11 >= 0 )
  {
    if ( v15 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
LABEL_6:
      LOBYTE(v6) = a3 == 0;
      v11 = sub_1803A198C(v10, v9, a5, v6, a4, (_DWORD)v14, a3, v12);
      sub_1800444F8(&v15);
      return (unsigned int)v11;
    }
LABEL_5:
    v12 = 0LL;
    goto LABEL_6;
  }
  return (unsigned int)v11;
}
