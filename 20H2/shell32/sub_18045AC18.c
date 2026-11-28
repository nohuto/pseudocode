/*
 * XREFs of sub_18045AC18 @ 0x18045AC18
 * Callers:
 *     sub_1802D0BC4 @ 0x1802D0BC4 (sub_1802D0BC4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045AC18(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  __int64 v4; // rdx
  __int64 v5; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 232LL))(a1, a2, &pv) >= 0 )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)pv )
        break;
      v4 = 32LL * v3;
      v5 = 0x47BFAC40292266FCLL - *(_QWORD *)((char *)pv + v4 + 8);
      if ( *(_QWORD *)((char *)pv + v4 + 8) == 0x47BFAC40292266FCLL )
        v5 = 0xDE55A6895BA8FC8CuLL - *(_QWORD *)((char *)pv + v4 + 16);
      if ( !v5 && **(_DWORD **)((char *)pv + v4 + 32) == 18 )
        v2 = 1;
      ++v3;
    }
    while ( !v2 );
    CoTaskMemFree(pv);
  }
  return v2;
}
