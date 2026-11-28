/*
 * XREFs of sub_180500414 @ 0x180500414
 * Callers:
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18009695C @ 0x18009695C (sub_18009695C.c)
 *     sub_1800C586C @ 0x1800C586C (sub_1800C586C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FDAD0 @ 0x1804FDAD0 (sub_1804FDAD0.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 */

__int64 __fastcall sub_180500414(__int64 pData, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = sub_1804FDAD0(*(_DWORD *)(pData + 16), *(_DWORD *)(pData + 20), a3, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           *(_QWORD *)(pData + 8),
           0LL,
           32LL,
           0LL);
    if ( v4 >= 0 )
    {
      v4 = sub_1800C586C(1, (LPVOID *)(pData + 24));
      if ( v4 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(pData + 40));
        if ( SHCreateThread(sub_180501170, (void *)pData, 8u, 0LL) || (v4 = sub_180036360(), v4 >= 0) )
        {
          while ( 1 )
          {
            v4 = sub_18009695C(*(_QWORD *)(pData + 24), 1, 5000LL, &v6);
            if ( !v6 )
              break;
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
            {
              v4 = -2147023673;
              break;
            }
          }
        }
        else
        {
          sub_1805003DC(pData);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
