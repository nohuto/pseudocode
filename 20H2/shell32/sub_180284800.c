/*
 * XREFs of sub_180284800 @ 0x180284800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180284800(__int64 a1, LPWSTR *a2, _DWORD *a3)
{
  LPWSTR *v3; // rdi
  const WCHAR *v5; // rcx
  HRESULT v8; // ecx
  int v9; // eax

  *a2 = 0LL;
  v3 = (LPWSTR *)(a1 + 184);
  *a3 = -1;
  v5 = *(const WCHAR **)(a1 + 184);
  if ( !v5 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPWSTR *))(**(_QWORD **)(a1 + 64) + 24LL))(
           *(_QWORD *)(a1 + 64),
           34013211LL,
           0LL,
           v3);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = PathParseIconLocationW(*v3);
    v5 = *v3;
    *(_DWORD *)(a1 + 192) = v9;
  }
  v8 = SHStrDupW(v5, a2);
  if ( v8 >= 0 )
    *a3 = *(_DWORD *)(a1 + 192);
  return (unsigned int)v8;
}
