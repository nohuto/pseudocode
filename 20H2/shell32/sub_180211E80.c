/*
 * XREFs of sub_180211E80 @ 0x180211E80
 * Callers:
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 * Callees:
 *     sub_180211BB0 @ 0x180211BB0 (sub_180211BB0.c)
 */

__int64 __fastcall sub_180211E80(__int64 a1, __int64 a2, int a3)
{
  HRESULT v5; // esi

  v5 = sub_180211BB0(a1, a2, a3);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 184), *(IUnknown **)(a2 + 40));
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 52);
    *(_QWORD *)(a1 + 208) = *(_QWORD *)(a2 + 64);
  }
  return (unsigned int)v5;
}
