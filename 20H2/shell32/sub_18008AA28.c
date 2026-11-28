/*
 * XREFs of sub_18008AA28 @ 0x18008AA28
 * Callers:
 *     sub_180009AE4 @ 0x180009AE4 (sub_180009AE4.c)
 *     sub_18008A82C @ 0x18008A82C (sub_18008A82C.c)
 *     sub_18008A8E0 @ 0x18008A8E0 (sub_18008A8E0.c)
 *     sub_18010D468 @ 0x18010D468 (sub_18010D468.c)
 *     sub_18032527C @ 0x18032527C (sub_18032527C.c)
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 *     sub_1804B8B0C @ 0x1804B8B0C (sub_1804B8B0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008AA28(unsigned int a1, __int64 a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v6 = CoCreateInstance(&stru_1805F7700, 0LL, 1u, &stru_1805F7710, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD *))(*(_QWORD *)ppv + 40LL))(ppv, a1, a2, a3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
