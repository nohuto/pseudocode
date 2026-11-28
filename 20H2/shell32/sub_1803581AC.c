/*
 * XREFs of sub_1803581AC @ 0x1803581AC
 * Callers:
 *     sub_1800BCFC0 @ 0x1800BCFC0 (sub_1800BCFC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180358F64 @ 0x180358F64 (sub_180358F64.c)
 *     sub_18035907C @ 0x18035907C (sub_18035907C.c)
 *     sub_1803591F8 @ 0x1803591F8 (sub_1803591F8.c)
 *     sub_18039C560 @ 0x18039C560 (sub_18039C560.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803581AC(IPropertyBag *propBag, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  sub_18001D3AC(&v7);
  v4 = sub_18039C560(0LL, &stru_18060E1E8, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_18035907C(propBag);
    if ( v4 >= 0 )
    {
      sub_1803591F8(propBag);
      sub_180358F64(propBag);
      v5 = v7;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v5 = v7;
      }
      *a2 = v5;
    }
  }
  sub_18001D3AC(&v7);
  return (unsigned int)v4;
}
