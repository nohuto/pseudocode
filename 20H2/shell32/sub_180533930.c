/*
 * XREFs of sub_180533930 @ 0x180533930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805406E0 @ 0x1805406E0 (sub_1805406E0.c)
 */

HMENU __fastcall sub_180533930(__int64 a1)
{
  HMENU v2; // rbx
  int (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+2Ch] [rbp-1Ch]

  v2 = (HMENU)sub_1805406E0();
  if ( v2 )
  {
    v3 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 - 96);
    if ( v3 )
    {
      if ( (**v3)(v3, &stru_180610620, &v5) >= 0 )
      {
        v7 = 0LL;
        v6 = 2;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 80LL))(v5, &v6);
        if ( (v7 & 0x10000000000LL) != 0 )
        {
          DeleteMenu(v2, 0, 0x400u);
          DeleteMenu(v2, 4u, 0);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return v2;
}
