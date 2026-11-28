/*
 * XREFs of sub_1802F8AB0 @ 0x1802F8AB0
 * Callers:
 *     sub_1802F9D0C @ 0x1802F9D0C (sub_1802F9D0C.c)
 *     sub_1802FACD0 @ 0x1802FACD0 (sub_1802FACD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F8A7C @ 0x1802F8A7C (sub_1802F8A7C.c)
 */

__int64 __fastcall sub_1802F8AB0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  __int64 v5; // rsi
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v5 = sub_1802F8A7C(a1, (__int64)&v7);
      if ( v5 )
      {
        v4 = PSCreateMemoryPropertyStore(&stru_1805FE440, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v5, v7);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F69D8, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
