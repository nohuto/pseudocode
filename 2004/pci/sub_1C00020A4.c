/*
 * XREFs of sub_1C00020A4 @ 0x1C00020A4
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C0002080 @ 0x1C0002080 (sub_1C0002080.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C00020A4(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 200);
  result = 0;
  if ( v1
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0)
    && *(_DWORD *)v1 != 4
    && (unsigned int)(*(_DWORD *)v1 - 9) >= 2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v3 + 392LL) - 2) <= 2
      || (unsigned int)(*(_DWORD *)(*(_QWORD *)v3 + 396LL) - 2) <= 2 )
    {
      return 1;
    }
  }
  return result;
}
