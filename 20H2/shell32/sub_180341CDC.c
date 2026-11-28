/*
 * XREFs of sub_180341CDC @ 0x180341CDC
 * Callers:
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341CA8 @ 0x180341CA8 (sub_180341CA8.c)
 */

__int64 __fastcall sub_180341CDC(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rsi
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v6 = sub_180341CA8(a1, (__int64)&v8);
      if ( v6 )
      {
        v5 = PSCreateMemoryPropertyStore(&stru_1805FE440, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6, v8);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v5;
}
