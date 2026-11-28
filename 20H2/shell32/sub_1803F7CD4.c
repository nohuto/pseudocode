/*
 * XREFs of sub_1803F7CD4 @ 0x1803F7CD4
 * Callers:
 *     sub_1803F76E0 @ 0x1803F76E0 (sub_1803F76E0.c)
 *     sub_1803F7E00 @ 0x1803F7E00 (sub_1803F7E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F7CD4(__int64 a1, __int64 a2, const WCHAR *a3, int a4, __int64 a5, int a6)
{
  __int64 v7; // rcx
  LPVOID *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9

  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = *(_QWORD *)(a1 + 24);
    }
    *(_QWORD *)(a1 + 24) = a2;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *(_DWORD *)(a1 + 44) = a5;
  *(_DWORD *)(a1 + 48) = a6;
  *(_DWORD *)(a1 + 40) = a4;
  v11 = (LPVOID *)(a1 + 32);
  CoTaskMemFree(*v11);
  if ( !a3 )
    a3 = &pszStart;
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  return sub_180062A10(v13, v12, a3, v14, a5, (char **)v11);
}
