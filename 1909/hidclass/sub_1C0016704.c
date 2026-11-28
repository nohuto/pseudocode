/*
 * XREFs of sub_1C0016704 @ 0x1C0016704
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0013C20 @ 0x1C0013C20 (sub_1C0013C20.c)
 */

__int64 __fastcall sub_1C0016704(__int64 *a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v4; // rbx
  __int64 v6; // rdx
  int v7; // edx
  unsigned int v8; // ebx

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 8, 17, (__int64)&unk_1C001E198);
  }
  v6 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v6 - 72) = 15;
  *(_DWORD *)(v6 - 48) = 721378;
  *(_DWORD *)(v6 - 64) = *(_DWORD *)(v6 + 8);
  *(_QWORD *)(v6 - 40) = (unsigned int)(a3 + 67698688);
  v8 = sub_1C0013C20(*a1, v4);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v7) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v7, 8, 18, (__int64)&unk_1C001E198);
  }
  return v8;
}
