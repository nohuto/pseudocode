/*
 * XREFs of sub_18052A62C @ 0x18052A62C
 * Callers:
 *     sub_18052AB20 @ 0x18052AB20 (sub_18052AB20.c)
 *     sub_18052AB40 @ 0x18052AB40 (sub_18052AB40.c)
 *     sub_18052AB60 @ 0x18052AB60 (sub_18052AB60.c)
 *     sub_18052AB80 @ 0x18052AB80 (sub_18052AB80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 */

__int64 __fastcall sub_18052A62C(__int64 a1, __int64 a2, __int16 *a3)
{
  __int16 v3; // bx
  int v5; // edi
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  v5 = a2;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18052A950(a1, a2, a1);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(v7 + 88);
    v9 = v5;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(v8 + 104) + 72LL))(
               *(_QWORD *)(v8 + 104),
               1LL,
               v7 + 96,
               &v9);
    if ( (int)result >= 0 && (v5 & v9) != 0 )
      v3 = -1;
    *a3 = v3;
  }
  return result;
}
