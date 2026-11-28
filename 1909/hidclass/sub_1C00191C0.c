/*
 * XREFs of sub_1C00191C0 @ 0x1C00191C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C0018FD0 @ 0x1C0018FD0 (sub_1C0018FD0.c)
 */

__int64 __fastcall sub_1C00191C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  char *v6; // rax

  v3 = *(_QWORD *)(a3 + 64);
  v5 = sub_1C0018FD0(a1, a2, a3);
  if ( *(_DWORD *)(a3 + 4) == 3 )
  {
    v6 = sub_1C000AEB0(v3 + 32, *(unsigned int *)(a3 + 8));
    if ( v6 )
      KeSetTimer(
        (PKTIMER)v6 + 1,
        (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)v6 + 15)) | 0xFFFFFFFF00000000uLL),
        (PKDPC)v6 + 2);
  }
  return v5;
}
