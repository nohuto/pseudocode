/*
 * XREFs of sub_180341970 @ 0x180341970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_180089AD8 @ 0x180089AD8 (sub_180089AD8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180344E50 @ 0x180344E50 (sub_180344E50.c)
 */

__int64 __fastcall sub_180341970(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF

  *a4 = 0LL;
  if ( (unsigned __int8)sub_180344E50(a1 - 152) )
  {
    v11 = 1;
    v9 = xmmword_180610700;
    if ( (int)sub_180071130(&v9, (__int64)&stru_1805F61A8, &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 72LL))(v10, &v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v7 = v11;
  }
  else
  {
    v7 = 28;
  }
  return sub_180089AD8(v6, v7, a3, a4);
}
