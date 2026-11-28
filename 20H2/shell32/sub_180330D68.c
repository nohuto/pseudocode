/*
 * XREFs of sub_180330D68 @ 0x180330D68
 * Callers:
 *     sub_1803340C8 @ 0x1803340C8 (sub_1803340C8.c)
 *     sub_180335C3C @ 0x180335C3C (sub_180335C3C.c)
 * Callees:
 *     sub_180335DF8 @ 0x180335DF8 (sub_180335DF8.c)
 */

__int64 __fastcall sub_180330D68(__int64 a1)
{
  __int64 v2; // rax
  int v3; // esi
  const WCHAR *v4; // rcx
  int v5; // edi
  BOOL v6; // ecx
  int v7; // eax

  if ( !*(_DWORD *)(a1 + 620) )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 600));
    v2 = *(_QWORD *)(a1 + 584);
    *(_QWORD *)(a1 + 584) = 0LL;
    *(_QWORD *)(a1 + 600) = v2;
  }
  if ( !*(_DWORD *)(a1 + 616) )
    *(_QWORD *)(a1 + 608) = *(_QWORD *)(a1 + 592);
  v3 = sub_180335DF8(a1);
  if ( v3 >= 0 )
  {
    v4 = *(const WCHAR **)(a1 + 600);
    v5 = 1;
    v6 = !v4 || StrCmpCW(v4, *(LPCWSTR *)(a1 + 584));
    v7 = *(_DWORD *)(a1 + 596);
    *(_DWORD *)(a1 + 620) = v6;
    if ( *(_DWORD *)(a1 + 612) == v7 && *(_DWORD *)(a1 + 608) == *(_DWORD *)(a1 + 592) )
      v5 = 0;
    *(_DWORD *)(a1 + 616) = v5;
    if ( v6 || v5 )
      PostMessageW(*(HWND *)(a1 + 344), 0x402u, 0LL, 0LL);
  }
  return (unsigned int)v3;
}
