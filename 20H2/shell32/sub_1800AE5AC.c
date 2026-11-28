/*
 * XREFs of sub_1800AE5AC @ 0x1800AE5AC
 * Callers:
 *     sub_1800AE4DC @ 0x1800AE4DC (sub_1800AE4DC.c)
 *     sub_1803CF6AC @ 0x1803CF6AC (sub_1803CF6AC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800AE5AC(__int64 a1)
{
  _DWORD *v1; // rax
  HWND v2; // rcx

  v1 = *(_DWORD **)(a1 + 120);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( !(_DWORD)v1 )
  {
    v2 = *(HWND *)(a1 + 72);
    if ( v2 )
      LODWORD(v1) = PostMessageW(v2, 0x8001u, 0LL, 0LL);
  }
  return (int)v1;
}
