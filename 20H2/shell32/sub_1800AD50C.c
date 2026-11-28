/*
 * XREFs of sub_1800AD50C @ 0x1800AD50C
 * Callers:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 *     sub_18053BCF0 @ 0x18053BCF0 (sub_18053BCF0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1800AD50C(__int64 a1)
{
  LRESULT result; // rax
  __int64 v2; // rdx
  WPARAM v3; // rbx
  HWND Parent; // rax

  result = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(result + 272);
  if ( v2 )
  {
    v3 = ((*(_DWORD *)(v2 + 12) != 0) + 1LL) | 0x20000;
    Parent = GetParent(*(HWND *)(a1 + 16));
    return SendMessageW(Parent, 0x127u, v3, 0LL);
  }
  return result;
}
