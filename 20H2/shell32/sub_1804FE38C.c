/*
 * XREFs of sub_1804FE38C @ 0x1804FE38C
 * Callers:
 *     sub_1804FD660 @ 0x1804FD660 (sub_1804FD660.c)
 *     sub_180500A98 @ 0x180500A98 (sub_180500A98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FD734 @ 0x1804FD734 (sub_1804FD734.c)
 *     sub_1804FD7DC @ 0x1804FD7DC (sub_1804FD7DC.c)
 */

__int64 __fastcall sub_1804FE38C(__int64 *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = -2144927230;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(*a1 + 24))(
         a1,
         0LL,
         &unk_1805F4668,
         &stru_1806077B8,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else if ( (*(int (__fastcall **)(__int64 *, __int64, int *))(*a1 + 48))(a1, 537133064LL, &v7) >= 0
         && (v7 & 0x20000008) == 0x20000008 )
  {
    v4 = -2144927229;
    if ( (v7 & 0x40000) == 0 )
    {
      v4 = -2144927228;
      if ( (unsigned int)sub_1804FD734((__int64)a1) )
      {
        v4 = 0;
        if ( a2 == 2 && !(unsigned int)sub_1804FD7DC(a1) )
          return (unsigned int)-2144927229;
      }
    }
  }
  return v4;
}
