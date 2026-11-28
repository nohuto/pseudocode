/*
 * XREFs of sub_180109C70 @ 0x180109C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180109C70(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // rcx
  _DWORD *v7; // rdx
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v10[0] = a3;
  *(_QWORD *)a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 336);
  v10[1] = 0;
  v7 = v10;
  if ( a3 == -1 )
    v7 = 0LL;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v5 + 48LL))(v5, v7, a2);
  if ( a3 != -1 && *(_DWORD *)a2 > a3 )
    *(_DWORD *)a2 = a3;
  if ( a4 != -1 && *(_DWORD *)(a2 + 4) > a4 )
    *(_DWORD *)(a2 + 4) = a4;
  return a2;
}
