/*
 * XREFs of sub_18010BB38 @ 0x18010BB38
 * Callers:
 *     sub_1800D9184 @ 0x1800D9184 (sub_1800D9184.c)
 *     sub_18010BAF0 @ 0x18010BAF0 (sub_18010BAF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010BB38(__int64 a1)
{
  int *v2; // rax
  int v3; // ecx
  bool v4; // zf
  HWND v5; // rcx
  HWND v6; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v2 = *(int **)(a1 + 120);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = v3 == 0;
  v5 = *(HWND *)(a1 + 104);
  *(_DWORD *)(a1 + 96) = !v4;
  if ( v5 )
    PostMessageW(v5, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
  v6 = *(HWND *)(a1 + 72);
  if ( v6 )
    PostMessageW(v6, 0x8000u, 0LL, 0LL);
  *(_DWORD *)(a1 + 92) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return 0LL;
}
