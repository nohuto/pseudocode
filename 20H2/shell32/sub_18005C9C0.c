/*
 * XREFs of sub_18005C9C0 @ 0x18005C9C0
 * Callers:
 *     sub_18005C6C0 @ 0x18005C6C0 (sub_18005C6C0.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     sub_18012E8F0 @ 0x18012E8F0 (sub_18012E8F0.c)
 *     sub_18012E900 @ 0x18012E900 (sub_18012E900.c)
 *     sub_18012E910 @ 0x18012E910 (sub_18012E910.c)
 *     sub_18012E920 @ 0x18012E920 (sub_18012E920.c)
 *     sub_18012E930 @ 0x18012E930 (sub_18012E930.c)
 *     sub_18012E940 @ 0x18012E940 (sub_18012E940.c)
 *     sub_18012E950 @ 0x18012E950 (sub_18012E950.c)
 *     sub_18012E960 @ 0x18012E960 (sub_18012E960.c)
 *     sub_18012E970 @ 0x18012E970 (sub_18012E970.c)
 *     sub_18012E980 @ 0x18012E980 (sub_18012E980.c)
 *     sub_18012E990 @ 0x18012E990 (sub_18012E990.c)
 *     sub_18012E9A0 @ 0x18012E9A0 (sub_18012E9A0.c)
 *     sub_18012E9B0 @ 0x18012E9B0 (sub_18012E9B0.c)
 *     sub_18012E9C0 @ 0x18012E9C0 (sub_18012E9C0.c)
 *     sub_18012E9D0 @ 0x18012E9D0 (sub_18012E9D0.c)
 *     sub_18012E9E0 @ 0x18012E9E0 (sub_18012E9E0.c)
 *     sub_18012E9F0 @ 0x18012E9F0 (sub_18012E9F0.c)
 *     sub_18012EA00 @ 0x18012EA00 (sub_18012EA00.c)
 *     sub_18012EA10 @ 0x18012EA10 (sub_18012EA10.c)
 *     sub_18012EA20 @ 0x18012EA20 (sub_18012EA20.c)
 *     sub_18012EA30 @ 0x18012EA30 (sub_18012EA30.c)
 *     sub_18012EA40 @ 0x18012EA40 (sub_18012EA40.c)
 *     sub_18012EA50 @ 0x18012EA50 (sub_18012EA50.c)
 *     sub_18012EA60 @ 0x18012EA60 (sub_18012EA60.c)
 *     sub_18012EA70 @ 0x18012EA70 (sub_18012EA70.c)
 *     sub_18012EA80 @ 0x18012EA80 (sub_18012EA80.c)
 *     sub_18012EA90 @ 0x18012EA90 (sub_18012EA90.c)
 *     sub_18012EAA0 @ 0x18012EAA0 (sub_18012EAA0.c)
 *     sub_18012EAB0 @ 0x18012EAB0 (sub_18012EAB0.c)
 *     sub_18012EAC0 @ 0x18012EAC0 (sub_18012EAC0.c)
 *     sub_18012EAD0 @ 0x18012EAD0 (sub_18012EAD0.c)
 *     sub_18012EAE0 @ 0x18012EAE0 (sub_18012EAE0.c)
 *     sub_18012EAF0 @ 0x18012EAF0 (sub_18012EAF0.c)
 *     sub_18012EB00 @ 0x18012EB00 (sub_18012EB00.c)
 *     sub_18012EB10 @ 0x18012EB10 (sub_18012EB10.c)
 *     sub_18012EB20 @ 0x18012EB20 (sub_18012EB20.c)
 *     sub_18012EB30 @ 0x18012EB30 (sub_18012EB30.c)
 *     sub_18012EB40 @ 0x18012EB40 (sub_18012EB40.c)
 *     sub_18012EB50 @ 0x18012EB50 (sub_18012EB50.c)
 *     sub_18012EB60 @ 0x18012EB60 (sub_18012EB60.c)
 *     sub_18012EB70 @ 0x18012EB70 (sub_18012EB70.c)
 *     sub_18012EB80 @ 0x18012EB80 (sub_18012EB80.c)
 *     sub_18012EB90 @ 0x18012EB90 (sub_18012EB90.c)
 *     sub_18012EBA0 @ 0x18012EBA0 (sub_18012EBA0.c)
 *     sub_18012EBB0 @ 0x18012EBB0 (sub_18012EBB0.c)
 *     sub_18012EBC0 @ 0x18012EBC0 (sub_18012EBC0.c)
 *     sub_18012EBD0 @ 0x18012EBD0 (sub_18012EBD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18005C9C0(volatile signed __int32 *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch((void *)a1, &stru_18058ECC0, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 0x11CEEF4C4434FF80LL;
    if ( *(_QWORD *)&a2->Data1 == 0x11CEEF4C4434FF80LL )
      v7 = *(_QWORD *)a2->Data4 - 0x62122E2B000865AELL;
    if ( !v7 )
    {
      *a3 = (void *)a1;
      _InterlockedIncrement(a1 + 113);
      return 0;
    }
  }
  return result;
}
