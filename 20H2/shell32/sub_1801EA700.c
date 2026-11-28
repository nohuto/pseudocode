/*
 * XREFs of sub_1801EA700 @ 0x1801EA700
 * Callers:
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8D60 @ 0x1801E8D60 (sub_1801E8D60.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1801EA700(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rsi
  BOOL v2; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  v1 = a1;
  v2 = 0;
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*a1)[1])(a1);
  while ( 1 )
  {
    if ( (int)sub_1800626CC(v1, (__int64)&stru_1805FCBF8, &v7, &pv) >= 0 )
    {
      v3 = pv;
      v4 = v7;
      v10 = 0LL;
      sub_18001D3AC(&v10);
      v2 = (int)sub_1801E8D60(v4, (__int64)v3, v5, &v10) >= 0;
      sub_18001D3AC(&v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      CoTaskMemFree(pv);
      if ( v2 )
        break;
    }
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*v1)[4])(
           v1,
           &v9) < 0 )
      break;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v1)[2])(v1);
    v1 = v9;
  }
  ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v1)[2])(v1);
  return v2;
}
