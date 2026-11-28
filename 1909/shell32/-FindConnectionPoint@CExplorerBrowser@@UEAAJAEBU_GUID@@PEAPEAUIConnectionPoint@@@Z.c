/*
 * XREFs of ?FindConnectionPoint@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x1800DC6E0
 * Callers:
 *     ?Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800DC610 (-Exec@CExplorerBrowser@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800DC8DC (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::FindConnectionPoint(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        struct IConnectionPoint **a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&DIID_DWebBrowserEvents2.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&DIID_DWebBrowserEvents2.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)DIID_DWebBrowserEvents2.Data4;
  if ( !v3 )
    return QISearch(
             (char *)this + 392,
             (LPCQITAB)&off_1805680B0,
             &GUID_b196b286_bab4_101a_b69c_00aa00341d07,
             (void **)a3);
  *a3 = 0LL;
  return -2147220992;
}
