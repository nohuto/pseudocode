/*
 * XREFs of sub_18026D9C4 @ 0x18026D9C4
 * Callers:
 *     SHELL32_IconCacheRestore_0 @ 0x18008EE90 (SHELL32_IconCacheRestore_0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_18010F200 @ 0x18010F200 (sub_18010F200.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D2D8 @ 0x18026D2D8 (sub_18026D2D8.c)
 */

__int64 sub_18026D9C4()
{
  LPVOID v0; // rbx
  __int64 v1; // rdi
  __int64 *v2; // rbp
  int *v3; // rax
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  v0 = qword_1806D71A8;
  v1 = 0LL;
  v2 = (__int64 *)*((_QWORD *)qword_1806D71A8 + 7);
  *((_DWORD *)qword_1806D71A8 + 12) = -1;
  v3 = (int *)*((_QWORD *)v0 + 5);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  while ( --v4 >= 0 )
  {
    v5 = sub_1800A0920(*((_QWORD *)v0 + 5), v4);
    sub_18026D2D8(v5, v2);
    sub_1800AA5A0(*((int **)v0 + 5), v4);
  }
  sub_18010F200((__int64 *)v0 + 1, *((__int64 **)v0 + 7), 0);
  sub_18010F200((__int64 *)v0 + 3, *((__int64 **)v0 + 7), 0);
  do
  {
    v8 = Global_WindowsStorage_Untyped_rgshil(v7, v6);
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v1 + v8) + 72LL))(
               *(_QWORD *)(v1 + v8),
               0xFFFFFFFFLL);
    v1 += 8LL;
  }
  while ( v1 < 48 );
  return result;
}
