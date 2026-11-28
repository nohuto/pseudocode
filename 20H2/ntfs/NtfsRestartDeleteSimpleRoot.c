/*
 * XREFs of NtfsRestartDeleteSimpleRoot @ 0x1C014FD64
 * Callers:
 *     DeleteSimple @ 0x1C012BEC4 (DeleteSimple.c)
 *     InsertSimpleRoot @ 0x1C014FDF8 (InsertSimpleRoot.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0150194 (NtfsRestartChangeAttributeSize.c)
 */

__int64 __fastcall NtfsRestartDeleteSimpleRoot(int a1, unsigned __int16 *a2, int a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  __int64 v7; // rbx

  v5 = a2[4];
  v7 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  memmove(a2, (char *)a2 + v5, v7 + *(unsigned int *)(v7 + 4) - ((_QWORD)a2 + v5));
  *(_DWORD *)(a4 + 16) -= v5;
  *(_DWORD *)(v7 + 4) -= v5;
  *(_DWORD *)(v7 + 8) -= v5;
  return NtfsRestartChangeAttributeSize(a1, a3, a4, *(_DWORD *)(a4 + 4) - (int)v5, a5);
}
