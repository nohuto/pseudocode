/*
 * XREFs of sub_1804A8BA0 @ 0x1804A8BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A8BA0(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&stru_180602000, 0LL, 1u, &stru_1806000D8, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.NetworkAndSharingCenter",
           0LL,
           *(_QWORD *)(a1 + 40));
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
