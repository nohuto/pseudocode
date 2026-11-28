/*
 * XREFs of ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferSource2@@AEAPEAUITransferProvider@@AEAW4DELEGATING_TRANSFER_FLAGS@@AEAPEAUHWND__@@@Z @ 0x18025F514
 * Callers:
 *     SHCreateDelegatingTransfer @ 0x180261220 (SHCreateDelegatingTransfer.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CDelegatingTransfer@@QEAA@XZ @ 0x18025F604 (--0CDelegatingTransfer@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
        _QWORD *a1,
        __int64 *a2,
        int *a3,
        __int64 *a4)
{
  CDelegatingTransfer *v8; // rax
  unsigned int v9; // edi
  CDelegatingTransfer *v10; // rax
  __int64 v11; // rbp
  CDelegatingTransfer *v12; // rbx
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rcx

  *a1 = 0LL;
  v8 = (CDelegatingTransfer *)operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CDelegatingTransfer::CDelegatingTransfer(v8);
    v11 = *a4;
    v12 = v10;
    v13 = *a2;
    v14 = *a3;
    *((_DWORD *)v10 + 26) = 2;
    v15 = *((_QWORD *)v10 + 6);
    if ( v15 != v13 )
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        v15 = *((_QWORD *)v12 + 6);
      }
      *((_QWORD *)v12 + 6) = v13;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    *((_DWORD *)v12 + 14) = v14;
    *((_QWORD *)v12 + 12) = v11;
    v9 = (**(__int64 (__fastcall ***)(CDelegatingTransfer *, GUID *, _QWORD *))v12)(
           v12,
           &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
           a1);
    (*(void (__fastcall **)(CDelegatingTransfer *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
