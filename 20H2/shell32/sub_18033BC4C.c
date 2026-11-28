/*
 * XREFs of sub_18033BC4C @ 0x18033BC4C
 * Callers:
 *     sub_18033AFC0 @ 0x18033AFC0 (sub_18033AFC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033BB30 @ 0x18033BB30 (sub_18033BB30.c)
 *     sub_18033BFF0 @ 0x18033BFF0 (sub_18033BFF0.c)
 */

__int64 __fastcall sub_18033BC4C(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a1 + 160LL))(a1, &unk_180627A20, &v12) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, LPVOID *))(*(_QWORD *)v12 + 64LL))(
           v12,
           0LL,
           &unk_180603C00,
           &pv);
    if ( v6 >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, void *, __int64 *, _QWORD))(*(_QWORD *)pv + 24LL))(
               pv,
               1LL,
               &unk_180627A40,
               &v10,
               0LL) )
        {
          break;
        }
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      while ( v6 >= 0 );
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    v7 = v12;
    goto LABEL_13;
  }
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &stru_1805F46A0, &v10) >= 0
    || (v6 = sub_18033BFF0(a3, v8, &v10), v6 >= 0) )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v10 + 40LL))(v10, 2147647488LL, &pv) < 0 )
    {
      v6 = 1;
    }
    else
    {
      CoTaskMemFree(pv);
      v6 = sub_18033BB30(v10, a2, 0LL);
    }
    v7 = v10;
LABEL_13:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
