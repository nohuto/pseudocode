/*
 * XREFs of sub_18000AB70 @ 0x18000AB70
 * Callers:
 *     sub_180011160 @ 0x180011160 (sub_180011160.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18000AAF0 @ 0x18000AAF0 (sub_18000AAF0.c)
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_18001DC90 @ 0x18001DC90 (sub_18001DC90.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18000AB70(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-18h] BYREF
  int (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v8) >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( !(unsigned int)sub_18001124C(a1) )
        break;
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, int (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)a3 + 32LL))(
             a3,
             i,
             &stru_1805F6C38,
             &v9) >= 0
        && (int)sub_18001DC90(a1, a2, v9) >= 0 )
      {
        v7 = 0LL;
        if ( (**v9)(v9, &unk_1805FE370, &v7) >= 0 )
        {
          sub_18000AAF0(a1, a2, v7, (__int64)L"System.RelatedProperty.Verb");
          sub_18000AAF0(a1, a2, v7, (__int64)L"System.RelatedProperty.Text");
          sub_18000AAF0(a1, a2, v7, (__int64)L"System.RelatedProperty.Icon");
          sub_18000AAF0(a1, a2, v7, (__int64)L"System.RelatedProperty.Tooltip");
        }
        sub_1800E2310(&v7);
      }
      sub_180005630((__int64 *)&v9);
    }
  }
}
