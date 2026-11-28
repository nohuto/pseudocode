/*
 * XREFs of sub_1801C1694 @ 0x1801C1694
 * Callers:
 *     sub_1801C17A8 @ 0x1801C17A8 (sub_1801C17A8.c)
 *     sub_1801C1E80 @ 0x1801C1E80 (sub_1801C1E80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801C1694(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 368) == 0;
  *(_DWORD *)(a1 + 372) = a2;
  if ( !v2 )
    return IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, a2);
  return result;
}
