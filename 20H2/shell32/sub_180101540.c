/*
 * XREFs of sub_180101540 @ 0x180101540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180101618 @ 0x180101618 (sub_180101618.c)
 *     sub_1801016B8 @ 0x1801016B8 (sub_1801016B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180101540(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (int)sub_180101618(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 24)) >= 0 )
  {
    do
    {
      v5 = *(_QWORD *)(a1 + 32);
      v6 = *(unsigned int *)(a1 + 40);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 80) )
        break;
      v10 = 0LL;
      v7 = 2 * v6;
      v8 = *(_QWORD *)(v5 + 72);
      if ( ((*(_DWORD *)(v8 + 8 * v7 + 8) & 0x80000) == 0 || (*(_DWORD *)(a1 + 44) & 0x880) != 0)
        && (***(int (__fastcall ****)(_QWORD, const DWORD *, __int64 *))(v8 + 8 * v7))(
             *(_QWORD *)(v8 + 8 * v7),
             &Reserved,
             &v10) >= 0
        && (int)sub_1801016B8(a1, *(unsigned int *)(a1 + 40), v10, a2) >= 0 )
      {
        v4 = 1;
      }
      ++*(_DWORD *)(a1 + 40);
      sub_1800E2310(&v10);
    }
    while ( !v4 );
  }
  return v4;
}
