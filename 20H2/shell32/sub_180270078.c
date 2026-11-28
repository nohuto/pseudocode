/*
 * XREFs of sub_180270078 @ 0x180270078
 * Callers:
 *     sub_18026F360 @ 0x18026F360 (sub_18026F360.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180270044 @ 0x180270044 (sub_180270044.c)
 */

__int64 __fastcall sub_180270078(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rsi
  unsigned int v8; // [rsp+20h] [rbp-38h]
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v6 = sub_180270044(a1);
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
