/*
 * XREFs of TxfDeleteIsoNames @ 0x1C022CDF0
 * Callers:
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     TxfRestoreIsoSnapshots @ 0x1C0226744 (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfDeleteIsoNames(__int64 a1, void *a2, int a3)
{
  _RTL_AVL_TABLE *v3; // rsi
  _WORD *v5; // rax
  _BYTE *v6; // rbx
  _BYTE *v7; // rdx
  _BYTE *v8; // rcx
  _WORD *v9; // rax

  v3 = (_RTL_AVL_TABLE *)(a1 + 120);
  v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 120), a2);
  v6 = v5;
  if ( v5 )
  {
    LOWORD(v5) = *v5 & 3;
    v7 = (unsigned __int16)((_WORD)v5 - 1) <= 1u ? (_BYTE *)*((_QWORD *)v6 + 1) : 0LL;
    if ( !v6[3] && (!v7 || !v7[3]) )
    {
      if ( a3 || (_WORD)v5 != 2 )
      {
        v9 = v6;
        v8 = v7;
      }
      else
      {
        v8 = v6;
        v9 = v7;
      }
      if ( v9 )
      {
        if ( (*v9 & 0x100) == 0 )
          *((_QWORD *)v8 + 1) = 0LL;
        --v8[32];
      }
      if ( v7 && (!a3 || (*v7 & 3) == 1) && ((*v7 & 3) == 1 || !v7[32]) )
        RtlDeleteElementGenericTableAvl(v3, v7);
      if ( !a3 || (LOBYTE(v5) = *v6 & 3, (_BYTE)v5 == 1) )
      {
        LOBYTE(v5) = *v6 & 3;
        if ( (_BYTE)v5 == 1 || !v6[32] )
          LOBYTE(v5) = RtlDeleteElementGenericTableAvl(v3, v6);
      }
    }
  }
  return (char)v5;
}
