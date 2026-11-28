/*
 * XREFs of NtfsReplaceLinkInDir @ 0x1C01D589C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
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
  _QWORD *v7; // rbx
  _QWORD *Lcb; // rbp
  char v12; // cl
  bool v13; // zf
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  v16[0] = 0LL;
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
  v16[0] = (__int64)v7;
  v14 = v7;
LABEL_5:
  NtfsRenameLcb(a1, (__int64)Lcb, a4, a5, 0);
  if ( v14 )
  {
    NtfsRenameLcb(a1, (__int64)v7, a4, a5, 0);
    NtfsCombineLcbs(Lcb, v7);
    NtfsFullDeleteLcb(v15, v7[3], v16);
  }
}
