/*
 * XREFs of sub_180202D14 @ 0x180202D14
 * Callers:
 *     sub_180202EF8 @ 0x180202EF8 (sub_180202EF8.c)
 *     sub_180204100 @ 0x180204100 (sub_180204100.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802035C8 @ 0x1802035C8 (sub_1802035C8.c)
 */

__int64 __fastcall sub_180202D14(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-20h] BYREF

  v1 = 0LL;
  v3 = 0;
  if ( !*(_DWORD *)(a1 + 152) )
  {
    sub_1802035C8(a1, &v6);
    v5 = 0LL;
    if ( v6 )
    {
      v3 = (**v6)(v6, &stru_18060E120, &v5);
      if ( v3 < 0 )
      {
LABEL_6:
        sub_180071A98(&v5);
        sub_180071A98((__int64 *)&v6);
        return (unsigned int)v3;
      }
      v1 = v5;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 24LL))(
           *(_QWORD *)(a1 + 56),
           *(unsigned int *)(a1 + 44),
           a1 + 112,
           v1);
    goto LABEL_6;
  }
  return (unsigned int)v3;
}
