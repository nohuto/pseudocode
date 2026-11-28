/*
 * XREFs of sub_180213ECC @ 0x180213ECC
 * Callers:
 *     sub_180218FBC @ 0x180218FBC (sub_180218FBC.c)
 *     sub_18021BBEC @ 0x18021BBEC (sub_18021BBEC.c)
 *     sub_1802AA314 @ 0x1802AA314 (sub_1802AA314.c)
 *     sub_1802F6584 @ 0x1802F6584 (sub_1802F6584.c)
 *     sub_180323D0C @ 0x180323D0C (sub_180323D0C.c)
 *     sub_180323F38 @ 0x180323F38 (sub_180323F38.c)
 *     sub_180326A44 @ 0x180326A44 (sub_180326A44.c)
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 *     sub_180498600 @ 0x180498600 (sub_180498600.c)
 *     sub_1804C810C @ 0x1804C810C (sub_1804C810C.c)
 *     sub_1804E317C @ 0x1804E317C (sub_1804E317C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180213ECC(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v7 = CoCreateInstance(&stru_180601FA0, 0LL, 3u, &stru_1806277D0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, a2);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 72LL))(ppv, a1);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_1806277D0, a4);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
