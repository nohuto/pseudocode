/*
 * XREFs of sub_1802F0924 @ 0x1802F0924
 * Callers:
 *     sub_1802EF2A0 @ 0x1802EF2A0 (sub_1802EF2A0.c)
 *     sub_1802EF5B0 @ 0x1802EF5B0 (sub_1802EF5B0.c)
 *     sub_1802F2A80 @ 0x1802F2A80 (sub_1802F2A80.c)
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055B08C @ 0x18055B08C (sub_18055B08C.c)
 */

__int64 __fastcall sub_1802F0924(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rdi
  int v4; // eax
  const WCHAR *v5; // rdx

  result = 0LL;
  v2 = (_QWORD *)(a1 + 368);
  if ( !*(_QWORD *)(a1 + 368) )
  {
    v4 = sub_1800195C4(a1);
    result = sub_18055B08C((int)a1 + 328, 0, v4, v4, (__int64)&unk_180632CE8, (__int64)v2);
    if ( (int)result >= 0 )
    {
      v5 = &pszStart;
      if ( *(_QWORD *)(a1 + 344) )
        v5 = *(const WCHAR **)(a1 + 344);
      return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(*(_QWORD *)*v2 + 72LL))(*v2, v5);
    }
  }
  return result;
}
