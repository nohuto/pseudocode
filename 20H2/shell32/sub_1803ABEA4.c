/*
 * XREFs of sub_1803ABEA4 @ 0x1803ABEA4
 * Callers:
 *     sub_1803AB868 @ 0x1803AB868 (sub_1803AB868.c)
 *     sub_1803ABAC0 @ 0x1803ABAC0 (sub_1803ABAC0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803ABEA4(__int64 a1)
{
  UINT_PTR v1; // rdx
  _DWORD *v3; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
  {
    v3 = *(_DWORD **)(a1 + 16);
    if ( v3 )
    {
      if ( !*v3 )
      {
        KillTimer(*(HWND *)(a1 + 32), v1);
        *(_QWORD *)(a1 + 24) = 0LL;
      }
    }
  }
}
