/*
 * XREFs of sub_1C0003E04 @ 0x1C0003E04
 * Callers:
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 * Callees:
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0003E04(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 v8; // rcx
  int v9; // edx

  v1 = a1[444];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v6 = *((_QWORD *)a1 + 4);
      v7 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 56);
      if ( v7 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) )
          v7(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 952LL), 0LL);
      }
    }
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      if ( *((_WORD *)off_1C0034008 + 36) )
      {
        v8 = *((_QWORD *)a1 + 1);
        v9 = *(_DWORD *)(v8 + 32) & 0x1F;
        LOBYTE(v9) = 5;
        sub_1C0005F00(
          *(_QWORD *)(*(_QWORD *)(v8 + 144) + 864LL),
          v9,
          4,
          15,
          (__int64)&unk_1C002C9D0,
          *(_BYTE *)(v8 + 32) & 0x1F,
          (*(_DWORD *)(v8 + 32) >> 5) & 7);
      }
    }
    v5 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    sub_1C000A2E0(v5, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v5 + 60) + 40, 2LL);
  }
}
