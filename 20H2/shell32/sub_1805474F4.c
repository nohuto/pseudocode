/*
 * XREFs of sub_1805474F4 @ 0x1805474F4
 * Callers:
 *     sub_18053B5B0 @ 0x18053B5B0 (sub_18053B5B0.c)
 * Callees:
 *     sub_18054A070 @ 0x18054A070 (sub_18054A070.c)
 */

__int64 __fastcall sub_1805474F4(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  int v4; // eax

  result = *(_QWORD *)(a1 + 40);
  v3 = *(unsigned int *)(result + 144);
  if ( (_DWORD)v3 != -1 )
  {
    sub_18054A070(a1, v3, 0LL);
    v4 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, *(int *)(*(_QWORD *)(a1 + 40) + 144LL), 0LL);
    NotifyWinEvent(
      0x8005u,
      *(HWND *)(a1 + 16),
      -4,
      (v4 + 1) | ((*(_DWORD *)(a1 + 48) & 0x10000000) != 0 ? 0x80000000 : 0));
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) &= ~0x10u;
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) &= ~0x800u;
    result = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(result + 144) = -1;
  }
  return result;
}
