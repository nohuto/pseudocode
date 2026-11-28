/*
 * XREFs of sub_18052BED0 @ 0x18052BED0
 * Callers:
 *     sub_18052B550 @ 0x18052B550 (sub_18052B550.c)
 *     sub_18052BC8C @ 0x18052BC8C (sub_18052BC8C.c)
 * Callees:
 *     sub_18052BC68 @ 0x18052BC68 (sub_18052BC68.c)
 */

__int64 __fastcall sub_18052BED0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx

  v2 = *(_QWORD *)(a1 + 88);
  v3 = -2147467259;
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 24) != 0 ? 0x80070005 : 0;
    if ( !*(_DWORD *)(v2 + 24) )
      *a2 = sub_18052BC68(a1);
  }
  return v3;
}
