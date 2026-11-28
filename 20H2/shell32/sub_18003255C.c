/*
 * XREFs of sub_18003255C @ 0x18003255C
 * Callers:
 *     sub_1800323E8 @ 0x1800323E8 (sub_1800323E8.c)
 *     sub_18025796C @ 0x18025796C (sub_18025796C.c)
 *     sub_18035D650 @ 0x18035D650 (sub_18035D650.c)
 *     sub_18044B6A4 @ 0x18044B6A4 (sub_18044B6A4.c)
 *     sub_180485C28 @ 0x180485C28 (sub_180485C28.c)
 *     sub_18051C480 @ 0x18051C480 (sub_18051C480.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18003255C(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &stru_1805F38F8, 0LL, &stru_1805F38E8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F38E8, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
