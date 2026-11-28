/*
 * XREFs of sub_1C0017F38 @ 0x1C0017F38
 * Callers:
 *     sub_1C00197A0 @ 0x1C00197A0 (sub_1C00197A0.c)
 * Callees:
 *     sub_1C001C774 @ 0x1C001C774 (sub_1C001C774.c)
 *     sub_1C001CFD0 @ 0x1C001CFD0 (sub_1C001CFD0.c)
 */

__int64 __fastcall sub_1C0017F38(__int64 a1, __int64 a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 356);
  *(_DWORD *)(a1 + 356) = *(_DWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 144);
  if ( !v4 || v3 != 1 )
    return 0LL;
  if ( *(_QWORD *)(v4 + 928) )
  {
    sub_1C001C774();
    v4 = *(_QWORD *)(a1 + 144);
  }
  if ( !*(_QWORD *)(v4 + 928) )
    return 0LL;
  result = sub_1C001CFD0();
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
