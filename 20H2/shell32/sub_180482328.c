/*
 * XREFs of sub_180482328 @ 0x180482328
 * Callers:
 *     sub_180342D40 @ 0x180342D40 (sub_180342D40.c)
 *     sub_180342D50 @ 0x180342D50 (sub_180342D50.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180482328(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _WORD **a6, _DWORD *a7)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rcx

  if ( a2 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, _WORD **, _DWORD *))(*(_QWORD *)a2 + 24LL))(
           a2,
           a3,
           a4,
           a5,
           0LL,
           a6,
           a7);
  else
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, _WORD **, _DWORD *))(*(_QWORD *)a1 + 104LL))(
           a1,
           a3,
           a4,
           a5,
           0LL,
           a6,
           a7);
  v9 = v8;
  if ( v8 >= 0
    && a6
    && a7
    && (unsigned int)sub_18001B7D8(*a6)
    && (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 168LL))(a1, 0LL, v10) )
  {
    *a7 &= 0xB7BFFFFD;
  }
  return v9;
}
