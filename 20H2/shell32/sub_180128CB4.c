/*
 * XREFs of sub_180128CB4 @ 0x180128CB4
 * Callers:
 *     sub_180128228 @ 0x180128228 (sub_180128228.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180128CB4(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && *(_DWORD *)(*a1 + 4 * a2 + 932)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 152LL))(a3), v6 = v5, v5 < 0) )
  {
    sub_18006CA9C((int)retaddr, 3729, (int)"shell\\shell32\\listviewhost.cpp", v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(*a1 + 4 * a2 + 932) = 0;
    return 0LL;
  }
}
