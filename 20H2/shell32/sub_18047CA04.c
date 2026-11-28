/*
 * XREFs of sub_18047CA04 @ 0x18047CA04
 * Callers:
 *     sub_18047C6C4 @ 0x18047C6C4 (sub_18047C6C4.c)
 *     sub_18047C7C4 @ 0x18047C7C4 (sub_18047C7C4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18047C8DC @ 0x18047C8DC (sub_18047C8DC.c)
 */

__int64 __fastcall sub_18047CA04(__int64 a1, __int64 a2)
{
  HANDLE CurrentProcess; // rax
  void *v5; // rdi
  void *v6; // rbx
  HANDLE v7; // rax
  HANDLE *v8; // r9
  unsigned int v9; // esi

  sub_18047C8DC(a1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  CurrentProcess = GetCurrentProcess();
  v5 = *(void **)(a2 + 24);
  v6 = CurrentProcess;
  v7 = GetCurrentProcess();
  v8 = (HANDLE *)(a1 + 24);
  v9 = 0;
  if ( !DuplicateHandle(v7, v5, v6, v8, 0, 1, 2u) )
    return (unsigned int)sub_180036360();
  return v9;
}
