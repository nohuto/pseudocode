/*
 * XREFs of sub_18008F4B4 @ 0x18008F4B4
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18008F4B4()
{
  __int64 v0; // rdx
  unsigned int *v1; // rcx
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rax
  int v5; // eax

  v0 = 0LL;
  v1 = (unsigned int *)*((_QWORD *)qword_1806D71A8 + 5);
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  v3 = 0LL;
  do
  {
    if ( v3 >= 48 )
      break;
    v4 = Global_WindowsStorage_Untyped_rgshil(v1, v0);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + v4) + 152LL))(*(_QWORD *)(v3 + v4), v2);
    v3 += 8LL;
    v0 = (unsigned int)v5;
  }
  while ( v5 >= 0 );
  return (unsigned int)v0;
}
