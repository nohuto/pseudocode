/*
 * XREFs of sub_180034DC0 @ 0x180034DC0
 * Callers:
 *     sub_180034C4C @ 0x180034C4C (sub_180034C4C.c)
 *     sub_18051FFA4 @ 0x18051FFA4 (sub_18051FFA4.c)
 * Callees:
 *     sub_180034E7C @ 0x180034E7C (sub_180034E7C.c)
 *     sub_180034FCC @ 0x180034FCC (sub_180034FCC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E043C @ 0x1804E043C (sub_1804E043C.c)
 */

__int64 __fastcall sub_180034DC0(__int64 a1, __int64 a2, __int64 *a3, char a4, __int64 **a5)
{
  unsigned int v6; // edi
  __int64 v9; // rax
  unsigned int v10; // eax
  void (*v11)(void); // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  *a5 = 0LL;
  if ( (unsigned __int8)sub_180034FCC(a2)
    && (v9 = *a3, v13 = 0LL, (*(int (__fastcall **)(__int64 *, __int64 *))(v9 + 64))(a3, &v13) >= 0) )
  {
    if ( a4 )
      v10 = sub_1804E043C(a1, a3, v13, a5);
    else
      v10 = sub_180034E7C(a1, a3, v13, a5);
    v6 = v10;
    v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
  }
  else
  {
    *a5 = a3;
    v11 = *(void (**)(void))(*a3 + 8);
  }
  v11();
  return v6;
}
