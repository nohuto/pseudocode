/*
 * XREFs of sub_1804CA834 @ 0x1804CA834
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CA77C @ 0x1804CA77C (sub_1804CA77C.c)
 */

__int64 __fastcall sub_1804CA834(__int64 a1, __int64 a2, const WCHAR *a3, char a4, __int64 a5)
{
  char *v6; // rdi
  int v9; // esi
  int v10; // ebx
  unsigned int v11; // ebx

  v6 = (char *)(a2 + 16);
  v9 = 1;
  if ( !(unsigned int)sub_1804CA77C(a1) && (*v6 & 4) == 0
    || (v10 = 1, (*v6 & 0x20) != 0 && (a4 & 2) == 0)
    || (*v6 & 0x20) == 0 && (a4 & 1) == 0 )
  {
    v10 = 0;
  }
  if ( a3 && !PathMatchSpecW((LPCWSTR)(a2 + 3016), a3) )
    v9 = 0;
  v11 = v9 & v10;
  if ( v11 && *v6 < 0 )
    v11 &= -(a5 != 0);
  if ( v11 && a5 )
    return (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 24LL))(a5, a2 + 3016) >= 0;
  return v11;
}
