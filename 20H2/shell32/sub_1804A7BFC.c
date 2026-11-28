/*
 * XREFs of sub_1804A7BFC @ 0x1804A7BFC
 * Callers:
 *     sub_1804A65F0 @ 0x1804A65F0 (sub_1804A65F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A7BFC(__int64 a1, __int64 a2, int a3)
{
  HRESULT v4; // ebx
  __int128 v6; // [rsp+40h] [rbp-48h] BYREF
  void *v7; // [rsp+50h] [rbp-38h] BYREF
  int v8; // [rsp+58h] [rbp-30h]

  v8 = a3;
  v7 = 0LL;
  v6 = xmmword_1805F6C18;
  v4 = AssocCreate((CLSID *)&v6, &stru_1805F66C8, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           a1 + 576,
           0LL,
           0LL);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 3LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
