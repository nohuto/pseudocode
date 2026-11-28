/*
 * XREFs of NtfsReplaceLinkInDir @ 0x1C020F92C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00D40B0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C00D8980 (NtfsCreateLcb.c)
 *     NtfsRenameLcb @ 0x1C00FDA64 (NtfsRenameLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C0136CF0 (NtfsFullDeleteLcb.c)
 *     NtfsCombineLcbs @ 0x1C02546F0 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsReplaceLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int8 a5,
        const void **a6,
        char a7)
{
  __int64 *v7; // rbx
  _QWORD *Lcb; // rbp
  char v12; // cl
  bool v13; // zf
  __int64 *v14; // rdi
  __int64 *v15; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  v15 = 0LL;
  Lcb = NtfsCreateLcb(a1, a2, a3, a6, a7, 0LL);
  v12 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
  v13 = v12 == 1;
  if ( v12 != 1 )
  {
    v14 = 0LL;
    if ( v12 != 2 )
      goto LABEL_5;
    v13 = 0;
  }
  v7 = NtfsLookupLcbByFlags(a3, v13 + 1);
  v15 = v7;
  v14 = v7;
LABEL_5:
  NtfsRenameLcb(a1, (__int64)Lcb, a4, a5, 0);
  if ( v14 )
  {
    NtfsRenameLcb(a1, (__int64)v7, a4, a5, 0);
    NtfsCombineLcbs(a1, Lcb, v7, 0LL);
    NtfsFullDeleteLcb(0LL, v7[3], (PVOID *)&v15);
  }
}
