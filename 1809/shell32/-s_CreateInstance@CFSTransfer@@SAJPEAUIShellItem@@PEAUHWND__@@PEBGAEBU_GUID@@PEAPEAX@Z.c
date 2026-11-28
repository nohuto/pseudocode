/*
 * XREFs of ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180429234
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C9270 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateDisplayNameRemapTransferSource @ 0x180261130 (CreateDisplayNameRemapTransferSource.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x18041E728 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x180422D20 (-Release@CFSTransfer@@UEAAKXZ.c)
 */

__int64 __fastcall CFSTransfer::s_CreateInstance(IUnknown *a1, HWND a2, LPCWSTR psz, IID *riid, void **ppv)
{
  HRESULT v9; // ebx
  CFSTransfer *v10; // rax
  LPWSTR *v11; // rdi

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = (CFSTransfer *)operator new((DirectUI *)0x368, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = (LPWSTR *)CFSTransfer::CFSTransfer(v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    if ( psz )
      v9 = SHStrDupW(psz, v11 + 25);
    else
      v9 = 0;
    if ( v9 >= 0 )
      v9 = QISearch(v11, &`CFSTransfer::QueryInterface'::`2'::qit, riid, ppv);
    CFSTransfer::Release((CFSTransfer *)v11);
  }
  return (unsigned int)v9;
}
