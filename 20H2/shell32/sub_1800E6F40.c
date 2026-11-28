/*
 * XREFs of sub_1800E6F40 @ 0x1800E6F40
 * Callers:
 *     sub_1800E7010 @ 0x1800E7010 (sub_1800E7010.c)
 * Callees:
 *     sub_1800F4A70 @ 0x1800F4A70 (sub_1800F4A70.c)
 */

__int64 __fastcall sub_1800E6F40(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  void *v11; // rcx

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *a2 - *(_QWORD *)&SID_STopLevelBrowser.Data1;
  if ( *a2 == *(_QWORD *)&SID_STopLevelBrowser.Data1 )
    v5 = a2[1] - *(_QWORD *)SID_STopLevelBrowser.Data4;
  if ( !v5 )
    goto LABEL_17;
  v6 = *a2 - *(_QWORD *)&SID_SCommDlgBrowser.Data1;
  if ( *a2 == *(_QWORD *)&SID_SCommDlgBrowser.Data1 )
    v6 = a2[1] - *(_QWORD *)SID_SCommDlgBrowser.Data4;
  if ( !v6 )
    goto LABEL_17;
  v7 = *a2 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *a2 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v7 = a2[1] - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v7 )
    goto LABEL_17;
  v8 = *a2 - 0x4AE61ACB9536CA39LL;
  if ( *a2 == 0x4AE61ACB9536CA39LL )
    v8 = a2[1] + 0x705DB32FFCDBD853LL;
  if ( !v8 )
  {
LABEL_17:
    v11 = (void *)(a1 - 56);
    return (unsigned int)QISearch(v11, &stru_1805A0F60, a3, a4);
  }
  v9 = *a2 - *(_QWORD *)&SID_SInPlaceBrowser.Data1;
  if ( *a2 == *(_QWORD *)&SID_SInPlaceBrowser.Data1 )
    v9 = a2[1] - *(_QWORD *)SID_SInPlaceBrowser.Data4;
  if ( !v9 && (int)sub_1800F4A70(a1 - 56, 0LL) >= 0 )
    return (unsigned int)QISearch(v11, &stru_1805A0F60, a3, a4);
  return v4;
}
