/*
 * XREFs of sub_18050EE00 @ 0x18050EE00
 * Callers:
 *     sub_18009E380 @ 0x18009E380 (sub_18009E380.c)
 *     ShellExec_RunDLLA @ 0x1801E1C00 (ShellExec_RunDLLA.c)
 * Callees:
 *     sub_1800EB844 @ 0x1800EB844 (sub_1800EB844.c)
 */

__int64 __fastcall sub_18050EE00(__int64 a1, const CHAR *a2)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ecx

  v4 = 1;
  if ( a2 )
  {
    v5 = lstrlenA(a2);
    v4 = sub_1800EB844(a1, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar(0, 0, a2, v5, *(LPWSTR *)(a1 + 136), *(_DWORD *)(a1 + 144));
      v7 = *(_DWORD *)(a1 + 144);
      if ( v6 >= v7 )
        v6 = v7 - 1;
      *(_WORD *)(*(_QWORD *)(a1 + 136) + 2LL * v6) = 0;
    }
  }
  return (unsigned int)v4;
}
