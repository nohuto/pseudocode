/*
 * XREFs of sub_180201700 @ 0x180201700
 * Callers:
 *     sub_1802334A0 @ 0x1802334A0 (sub_1802334A0.c)
 *     sub_180233590 @ 0x180233590 (sub_180233590.c)
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E26E0 @ 0x1801E26E0 (sub_1801E26E0.c)
 */

__int64 __fastcall sub_180201700(__int64 a1)
{
  unsigned int v2; // edi
  int i; // ebx
  __int64 v4; // rcx
  int v5; // esi
  HWND hWnd[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 6;
  if ( qword_1806D9EF8 )
  {
    for ( i = 0; ; ++i )
    {
      *(_OWORD *)hWnd = 0LL;
      AcquireSRWLockShared(&stru_1806D79E0);
      if ( qword_1806D9EF8 && (unsigned int)sub_1800BB730((__int64)qword_1806D9EF8, i, hWnd) )
        _InterlockedIncrement((volatile signed __int32 *)hWnd[1] + 113);
      ReleaseSRWLockShared(&stru_1806D79E0);
      if ( !hWnd[1] )
        break;
      if ( IsWindow(hWnd[0]) )
      {
        v4 = *((_QWORD *)hWnd[1] + 105);
        if ( v4 )
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v4 + 24LL))(v4, 21LL, 0LL, a1);
        else
          v5 = -2147467263;
        sub_1801E26E0((volatile signed __int32 **)&hWnd[1]);
        if ( v5 > 0 )
          return (unsigned __int16)v5;
        ++i;
      }
      else
      {
        sub_1801E26E0((volatile signed __int32 **)&hWnd[1]);
      }
    }
  }
  return v2;
}
