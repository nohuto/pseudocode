/*
 * XREFs of sub_180550470 @ 0x180550470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 */

__int64 __fastcall sub_180550470(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  void *v5; // rbx
  __int64 v9; // rax
  void **v10; // rcx

  v5 = 0LL;
  if ( a3 == 50 )
  {
    if ( (*(_DWORD *)(a5 + 24) & 0x10000) == 0 )
      return sub_18054B344(a1 - 376, v5, a3, a4, a5);
    v9 = *(_QWORD *)(a5 + 72);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  }
  else
  {
    v9 = sub_18054099C(a1 - 376, a2, 0LL);
  }
  if ( v9 )
  {
    v10 = *(void ***)(v9 + 24);
    if ( v10 )
      v5 = *v10;
    sub_18053EA60(v9);
  }
  return sub_18054B344(a1 - 376, v5, a3, a4, a5);
}
