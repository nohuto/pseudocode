/*
 * XREFs of sub_18042E368 @ 0x18042E368
 * Callers:
 *     sub_180431628 @ 0x180431628 (sub_180431628.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043058C @ 0x18043058C (sub_18043058C.c)
 *     sub_180432D00 @ 0x180432D00 (sub_180432D00.c)
 */

__int64 __fastcall sub_18042E368(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]

  if ( a3 == 1 )
  {
    result = sub_18043058C(a1, a2);
    v6 = result;
    if ( (_DWORD)result != -1 )
    {
      v7 = sub_1800A0920(*(_QWORD *)(a1 + 24), result);
      sub_180432D00(v7, 0LL);
      return sub_1800AA5A0(*(int **)(a1 + 24), v6);
    }
  }
  else if ( a3 == 2 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    v9 = a2;
    v10 = 2;
    result = sub_1800A25B0(v8, 0x7FFFFFFF, &v9);
    if ( (_DWORD)result != -1 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    result = sub_18043058C(a1, a2);
    if ( (_DWORD)result != -1 )
    {
      result = sub_1800A0920(*(_QWORD *)(a1 + 24), result);
      *(_DWORD *)(result + 8) = a3;
    }
  }
  return result;
}
