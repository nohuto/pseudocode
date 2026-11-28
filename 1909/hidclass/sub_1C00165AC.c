/*
 * XREFs of sub_1C00165AC @ 0x1C00165AC
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0013C20 @ 0x1C0013C20 (sub_1C0013C20.c)
 */

__int64 __fastcall sub_1C00165AC(__int64 *a1, ULONG_PTR a2, unsigned __int16 a3)
{
  ULONG_PTR v4; // rbx
  __int64 v6; // rcx
  PVOID v7; // rax
  __int64 v8; // rdi
  int v9; // edx
  unsigned int v10; // edi

  v4 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 8, 15, (__int64)&unk_1C001E198);
  }
  v6 = *(_QWORD *)(v4 + 8);
  v7 = 0LL;
  v8 = *(_QWORD *)(v4 + 184);
  if ( v6 )
  {
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(PVOID *)(v6 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  *(_QWORD *)(v4 + 112) = v7;
  if ( v7 )
  {
    *(_BYTE *)(v8 - 72) = 15;
    *(_DWORD *)(v8 - 48) = 720915;
    *(_DWORD *)(v8 - 64) = *(_DWORD *)(v8 + 8);
    *(_QWORD *)(v8 - 40) = (unsigned int)a3 + 67698688;
    v10 = sub_1C0013C20(*a1, v4);
  }
  else
  {
    v10 = -1073741592;
    *(_DWORD *)(v4 + 48) = -1073741592;
    IofCompleteRequest((PIRP)v4, 0);
    sub_1C000F7E0((__int64)a1, v4);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v9) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v9, 8, 16, (__int64)&unk_1C001E198);
  }
  return v10;
}
