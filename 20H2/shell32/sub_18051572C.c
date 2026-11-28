/*
 * XREFs of sub_18051572C @ 0x18051572C
 * Callers:
 *     sub_1800A3F00 @ 0x1800A3F00 (sub_1800A3F00.c)
 *     sub_18027BA90 @ 0x18027BA90 (sub_18027BA90.c)
 *     sub_180412150 @ 0x180412150 (sub_180412150.c)
 *     sub_180425CE0 @ 0x180425CE0 (sub_180425CE0.c)
 *     sub_18044F3F0 @ 0x18044F3F0 (sub_18044F3F0.c)
 *     sub_1804AFF78 @ 0x1804AFF78 (sub_1804AFF78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051572C(__int64 a1)
{
  unsigned int v1; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1
    && *(_DWORD *)(a1 + 8) == 256
    && (*(_QWORD *)(a1 + 16) == 9LL || *(_QWORD *)(a1 + 16) == 117LL)
    && GetKeyState(17) >= 0 )
  {
    v1 = 1;
    if ( GetKeyState(16) < 0 )
      v1 = -1;
    Parent = GetParent(*(HWND *)a1);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
  }
  return v1;
}
