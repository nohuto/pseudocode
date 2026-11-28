/*
 * XREFs of ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x1804648B4
 * Callers:
 *     ?_LinkPrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180465820 (-_LinkPrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     AddLinkPage @ 0x180466710 (AddLinkPage.c)
 *     _LinkCheckThreadProc @ 0x180466890 (_LinkCheckThreadProc.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Release_LinkPropData(volatile signed __int32 *hMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  void *v4; // rcx

  if ( !hMem )
    return 0LL;
  v2 = _InterlockedDecrement(hMem);
  if ( !v2 )
  {
    v3 = *((_QWORD *)hMem + 1);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = (void *)*((_QWORD *)hMem + 7);
    if ( v4 )
    {
      CloseHandle(v4);
      *((_QWORD *)hMem + 7) = 0LL;
    }
    LocalFree((HLOCAL)hMem);
  }
  return v2;
}
