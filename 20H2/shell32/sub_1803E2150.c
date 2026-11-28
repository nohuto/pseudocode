/*
 * XREFs of sub_1803E2150 @ 0x1803E2150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020F24 @ 0x180020F24 (sub_180020F24.c)
 *     sub_1803D99E8 @ 0x1803D99E8 (sub_1803D99E8.c)
 */

__int64 __fastcall sub_1803E2150(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 *v4; // rcx

  v3 = 0;
  if ( !a2 )
  {
    v4 = (__int64 *)(a1 + 192);
    goto LABEL_6;
  }
  if ( a2 == 1 )
  {
    v4 = (__int64 *)(a1 + 200);
LABEL_6:
    sub_180020F24(v4, a3);
    return v3;
  }
  return (unsigned int)sub_1803D99E8(a1, (__int64)L"type");
}
