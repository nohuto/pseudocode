/*
 * XREFs of sub_180014B70 @ 0x180014B70
 * Callers:
 *     sub_180228780 @ 0x180228780 (sub_180228780.c)
 * Callees:
 *     sub_1800148A0 @ 0x1800148A0 (sub_1800148A0.c)
 *     sub_180014CB8 @ 0x180014CB8 (sub_180014CB8.c)
 *     sub_1800B85D4 @ 0x1800B85D4 (sub_1800B85D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180014B70(__int64 a1, void *a2, __int64 *a3)
{
  LPVOID v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // [rsp+38h] [rbp-260h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v13[528]; // [rsp+50h] [rbp-248h] BYREF

  v4 = a2;
  v6 = 0LL;
  *a3 = 0LL;
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
    return 2147500037LL;
  pv = 0LL;
  if ( a2 )
  {
    sub_1800B85D4(L"shell", a2, v13);
    result = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, v13, &v11);
    goto LABEL_4;
  }
  result = sub_1800148A0((_QWORD **)a1, &v11, (PCWSTR *)&pv);
  if ( (int)result >= 0 )
  {
    v4 = pv;
LABEL_4:
    if ( (int)result >= 0 )
    {
      v9 = sub_1801119B0(184LL, &unk_1806D9678);
      if ( v9 )
        v6 = sub_180014CB8(v9, a1, v11, *(_QWORD *)(a1 + 56), (__int64)v4);
      v10 = (v6 + 8) & -(__int64)(v6 != 0);
      *a3 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      CoTaskMemFree(pv);
      result = v10 == 0 ? 0x8007000E : 0;
    }
  }
  if ( (_DWORD)result == -2147024894 )
    return 2147943555LL;
  return result;
}
