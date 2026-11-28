/*
 * XREFs of TxfCompareViewIsoEntries @ 0x1C022CD80
 * Callers:
 *     <none>
 * Callees:
 *     NtOfsCollateUlongs @ 0x1C0126E30 (NtOfsCollateUlongs.c)
 */

__int64 __fastcall TxfCompareViewIsoEntries(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  PVOID TableContext; // r9
  unsigned int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  char *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  char *v9; // [rsp+38h] [rbp-10h]

  TableContext = a1->TableContext;
  v9 = a2 + 16;
  v7 = a3 + 16;
  v4 = 12;
  if ( TableContext != (PVOID)(*(_QWORD *)(*(_QWORD *)TableContext + 176LL) + 152LL) )
    v4 = 16;
  v8 = v4;
  v6 = v4;
  return ConvertFsRtlCompareToGeneric[(int)(NtOfsCollateUlongs(&v8, &v6) + 1)];
}
