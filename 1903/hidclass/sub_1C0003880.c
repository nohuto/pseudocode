/*
 * XREFs of sub_1C0003880 @ 0x1C0003880
 * Callers:
 *     sub_1C0004020 @ 0x1C0004020 (sub_1C0004020.c)
 *     sub_1C00060F0 @ 0x1C00060F0 (sub_1C00060F0.c)
 *     sub_1C000F630 @ 0x1C000F630 (sub_1C000F630.c)
 *     sub_1C0013C20 @ 0x1C0013C20 (sub_1C0013C20.c)
 *     sub_1C0013C58 @ 0x1C0013C58 (sub_1C0013C58.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 *     sub_1C002FA50 @ 0x1C002FA50 (sub_1C002FA50.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C0008F20 @ 0x1C0008F20 (sub_1C0008F20.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

__int64 __fastcall sub_1C0003880(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  unsigned __int8 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rdi
  int v7; // edx
  unsigned int v8; // esi

  v2 = a2;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(a2) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), a2, 4, 10, (__int64)&unk_1C001E178);
  }
  if ( (char)--*(_BYTE *)(v2 + 67) <= 0 )
    KeBugCheckEx(0x35u, v2, 0LL, 0LL, 0LL);
  v4 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) - 72LL);
  *(_QWORD *)(v2 + 184) = v4;
  v5 = *v4;
  *((_QWORD *)v4 + 5) = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v8 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v6 + 40) + 8 * v5 + 32))(a1, v2);
  if ( *(_BYTE *)(v6 + 24) )
    v6 = *(_QWORD *)(v6 + 96);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v7) = 5;
      sub_1C0008F20(*(_QWORD *)(v6 + 632), v7, 4, 11, (__int64)&unk_1C001E178, *(_QWORD *)(v6 + 32), v2, v5, v8);
    }
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v7) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v7, 4, 12, (__int64)&unk_1C001E178);
    }
  }
  return v8;
}
