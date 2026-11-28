/*
 * XREFs of sub_18008A97C @ 0x18008A97C
 * Callers:
 *     sub_18001F1D0 @ 0x18001F1D0 (sub_18001F1D0.c)
 *     sub_1800D9010 @ 0x1800D9010 (sub_1800D9010.c)
 *     sub_18032484C @ 0x18032484C (sub_18032484C.c)
 *     sub_1804A2C68 @ 0x1804A2C68 (sub_1804A2C68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A97C(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v6 = CoCreateInstance(&stru_1805F7700, 0LL, 1u, &stru_1805F7710, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _DWORD *))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2, a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
