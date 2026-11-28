/*
 * XREFs of sub_180553360 @ 0x180553360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB6A0 @ 0x1800BB6A0 (sub_1800BB6A0.c)
 *     sub_18055348C @ 0x18055348C (sub_18055348C.c)
 */

__int64 __fastcall sub_180553360(__int64 a1, __int64 a2, UINT a3, WPARAM a4, LPARAM lParam, LRESULT *a6)
{
  HWND v8; // rbx
  HWND Parent; // rax
  __int64 result; // rax
  __int64 v11; // rax
  HWND v12; // rax

  if ( a3 != 78 )
  {
    if ( a3 == 273 )
    {
      v8 = *(HWND *)(a1 + 128);
      Parent = GetParent(v8);
      PostMessageW(Parent, 0x111u, a4, (LPARAM)v8);
      sub_18055348C(a1);
      return 0LL;
    }
    return sub_1800BB6A0((HWND *)a1, a2, a3, a4, lParam, a6);
  }
  if ( *(_DWORD *)(lParam + 16) != -710 )
    return sub_1800BB6A0((HWND *)a1, a2, a3, a4, lParam, a6);
  v11 = *(_QWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 136) |= 1u;
  *(_QWORD *)lParam = v11;
  MapWindowPoints(*(HWND *)(a1 + 16), *(HWND *)(a1 + 128), (LPPOINT)(lParam + 80), 2u);
  v12 = GetParent(*(HWND *)(a1 + 128));
  *a6 = SendMessageW(v12, 0x4Eu, a4, lParam);
  sub_18055348C(a1);
  result = 0LL;
  *(_DWORD *)(a1 + 136) &= ~1u;
  return result;
}
