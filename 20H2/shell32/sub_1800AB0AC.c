/*
 * XREFs of sub_1800AB0AC @ 0x1800AB0AC
 * Callers:
 *     sub_1800AAF50 @ 0x1800AAF50 (sub_1800AAF50.c)
 *     sub_1800AB020 @ 0x1800AB020 (sub_1800AB020.c)
 *     sub_18042B840 @ 0x18042B840 (sub_18042B840.c)
 *     sub_18042B9C0 @ 0x18042B9C0 (sub_18042B9C0.c)
 *     sub_18042E180 @ 0x18042E180 (sub_18042E180.c)
 * Callees:
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_1800AD0A0 @ 0x1800AD0A0 (sub_1800AD0A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AB0AC(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = -1;
  if ( *(_QWORD *)a2 )
  {
    v6 = 0LL;
    if ( (int)sub_180067704(a1, *(_DWORD *)(a2 + 8), &v6) >= 0
      && ((unsigned int)sub_1800AD0A0(*(_QWORD *)a2, v6)
       || (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v6 + 48LL))(v6, *(_QWORD *)a2, &v7) >= 0 && !v7) )
    {
      v4 = *(_DWORD *)(a2 + 8);
    }
    if ( *(_DWORD *)(a2 + 8) == -1 )
      v4 = sub_1800AB258(a1);
    sub_1800E2310(&v6);
  }
  return v4;
}
