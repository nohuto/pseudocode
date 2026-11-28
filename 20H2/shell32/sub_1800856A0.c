/*
 * XREFs of sub_1800856A0 @ 0x1800856A0
 * Callers:
 *     sub_1800855F0 @ 0x1800855F0 (sub_1800855F0.c)
 *     sub_1800D9184 @ 0x1800D9184 (sub_1800D9184.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

BOOL __fastcall sub_1800856A0(__int64 a1)
{
  unsigned int i; // edi
  _DWORD *v3; // rcx
  int v4; // eax
  BOOL result; // eax
  __int64 v6; // rax

  for ( i = 0; ; ++i )
  {
    v3 = *(_DWORD **)(a1 + 120);
    v4 = v3 ? *v3 : 0;
    if ( (int)i >= v4 )
      break;
    v6 = sub_1800A0920(v3, i);
    *(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 24);
  }
  result = KillTimer(*(HWND *)(a1 + 72), 2uLL);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  return result;
}
