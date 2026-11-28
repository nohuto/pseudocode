/*
 * XREFs of sub_180123348 @ 0x180123348
 * Callers:
 *     sub_180121DA8 @ 0x180121DA8 (sub_180121DA8.c)
 *     sub_180121DC4 @ 0x180121DC4 (sub_180121DC4.c)
 *     sub_180121EE8 @ 0x180121EE8 (sub_180121EE8.c)
 *     sub_180121F10 @ 0x180121F10 (sub_180121F10.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 * Callees:
 *     sub_180120BEC @ 0x180120BEC (sub_180120BEC.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall sub_180123348(__int64 a1)
{
  char *v1; // rdi
  __int64 result; // rax

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    sub_180120BEC(*(char **)a1, *(char **)(a1 + 8));
    result = std::_Deallocate<16,0>(v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFE0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
