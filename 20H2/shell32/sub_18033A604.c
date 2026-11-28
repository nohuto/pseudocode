/*
 * XREFs of sub_18033A604 @ 0x18033A604
 * Callers:
 *     sub_180337D20 @ 0x180337D20 (sub_180337D20.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180337200 @ 0x180337200 (sub_180337200.c)
 *     sub_180338200 @ 0x180338200 (sub_180338200.c)
 *     sub_180338230 @ 0x180338230 (sub_180338230.c)
 */

__int64 __fastcall sub_18033A604(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147024882;
  v6 = sub_180040F50(0x70uLL);
  if ( v6 )
    v7 = (void *)sub_180337200((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADA40, &stru_1805F9708, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3, 0LL);
      if ( v5 >= 0 )
        v5 = sub_180338230((LPARAM)v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180338200((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
