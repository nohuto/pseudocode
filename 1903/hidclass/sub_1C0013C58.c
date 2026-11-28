/*
 * XREFs of sub_1C0013C58 @ 0x1C0013C58
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 *     sub_1C0030938 @ 0x1C0030938 (sub_1C0030938.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 *     sub_1C00149F8 @ 0x1C00149F8 (sub_1C00149F8.c)
 *     sub_1C001529C @ 0x1C001529C (sub_1C001529C.c)
 *     sub_1C0016170 @ 0x1C0016170 (sub_1C0016170.c)
 */

__int64 __fastcall sub_1C0013C58(__int64 a1, ULONG_PTR a2)
{
  __int64 *v3; // rdi
  char *v4; // r8
  __int64 v5; // r10
  _UNKNOWN **v6; // rdx
  unsigned int v7; // edi
  char *v8; // rcx

  v3 = (__int64 *)sub_1C0016170(a1, a2, *(_QWORD *)(a2 + 184));
  if ( *(_BYTE *)(v5 + 24) )
  {
    v6 = &off_1C0024000;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v6) = 5;
      sub_1C00149F8(
        v3[75],
        (_DWORD)v6,
        (_DWORD)v4,
        22,
        (__int64)&unk_1C001E178,
        *(_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL),
        *(_DWORD *)(v5 + 40),
        *(_QWORD *)(v5 + 80),
        a2,
        *v4);
    }
    v7 = *(_DWORD *)(a2 + 48);
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    v8 = v4;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      sub_1C001529C(v3[75], (unsigned int)&off_1C0024000, (_DWORD)v4, 23);
      v8 = *(char **)(a2 + 184);
    }
    *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
    *(_OWORD *)(v8 - 56) = *((_OWORD *)v8 + 1);
    *(_OWORD *)(v8 - 40) = *((_OWORD *)v8 + 2);
    *((_QWORD *)v8 - 3) = *((_QWORD *)v8 + 6);
    *(v8 - 69) = 0;
    return (unsigned int)sub_1C0003880(*v3, a2);
  }
  return v7;
}
