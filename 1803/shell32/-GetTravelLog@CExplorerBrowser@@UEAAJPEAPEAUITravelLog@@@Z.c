/*
 * XREFs of ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800B3460
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800B3340 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800B34E4 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800B448C (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068210 (-QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CExplorerBrowser::GetTravelLog(CExplorerBrowser *this, struct ITravelLog **a2)
{
  LPVOID *ppv; // rbx
  CTravelLog *v3; // rcx
  HRESULT (__fastcall *v5)(CTravelLog *, const struct _GUID *, void **); // rax
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)((char *)this + 320);
  v3 = (CTravelLog *)*((_QWORD *)this + 40);
  if ( v3
    || (result = CoCreateInstance(&CLSID_ShellTravelLog, 0LL, 3u, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, ppv),
        (v3 = (CTravelLog *)*ppv) != 0LL) )
  {
    v5 = **(HRESULT (__fastcall ***)(CTravelLog *, const struct _GUID *, void **))v3;
    if ( v5 == CTravelLog::QueryInterface )
      return CTravelLog::QueryInterface(v3, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
    else
      return v5(v3, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
  }
  return result;
}
