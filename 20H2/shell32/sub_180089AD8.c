/*
 * XREFs of sub_180089AD8 @ 0x180089AD8
 * Callers:
 *     sub_18008996C @ 0x18008996C (sub_18008996C.c)
 *     sub_1800E7390 @ 0x1800E7390 (sub_1800E7390.c)
 *     sub_180341970 @ 0x180341970 (sub_180341970.c)
 *     sub_180367D20 @ 0x180367D20 (sub_180367D20.c)
 *     sub_1803B7A50 @ 0x1803B7A50 (sub_1803B7A50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180089AD8(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v7 = SHCoCreateInstance_0(0LL, &stru_1805F75F8, 0LL, &stru_1805F7608, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a3, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
