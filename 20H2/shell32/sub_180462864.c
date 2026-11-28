/*
 * XREFs of sub_180462864 @ 0x180462864
 * Callers:
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_180462864(__int64 *a1, int a2, int a3, IUnknown *a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v8; // rbx
  HMENU v9; // rcx

  result = sub_1800A0920(*a1, a2);
  v8 = result;
  if ( result )
  {
    *(_DWORD *)(result + 168) = a3;
    IUnknown_Set((IUnknown **)(result + 184), a4);
    v9 = *(HMENU *)(v8 + 160);
    if ( v9 )
      DestroyMenu(v9);
    result = a5;
    *(_QWORD *)(v8 + 160) = a5;
  }
  return result;
}
