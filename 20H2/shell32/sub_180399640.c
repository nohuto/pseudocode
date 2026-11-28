/*
 * XREFs of sub_180399640 @ 0x180399640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180399640(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622B30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    if ( CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638A70, ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], v3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    CoUninitialize();
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_1806221B0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
