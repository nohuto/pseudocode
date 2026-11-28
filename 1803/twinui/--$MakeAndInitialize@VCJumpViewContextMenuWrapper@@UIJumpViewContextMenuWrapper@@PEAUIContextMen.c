/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewContextMenuWrapper@@UIJumpViewContextMenuWrapper@@PEAUIContextMenu@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpViewContextMenuWrapper@@$$QEAPEAUIContextMenu@@@Z @ 0x1802166F4
 * Callers:
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x180216C90 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CJumpViewContextMenuWrapper@@QEAA@XZ @ 0x180216968 (--0CJumpViewContextMenuWrapper@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewContextMenuWrapper,IJumpViewContextMenuWrapper,IContextMenu *>(
        _QWORD *a1,
        __int64 *a2)
{
  CJumpViewContextMenuWrapper *v4; // rax
  unsigned int v5; // edi
  CJumpViewContextMenuWrapper *v6; // rax
  __int64 v7; // rbx
  CJumpViewContextMenuWrapper *v8; // rdi
  __int64 v9; // rax
  char *v10; // rbx
  unsigned int v11; // eax
  char *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CJumpViewContextMenuWrapper *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CJumpViewContextMenuWrapper::CJumpViewContextMenuWrapper(v4);
    v7 = *a2;
    v8 = v6;
    v9 = *((_QWORD *)v6 + 5);
    if ( v9 != v7 )
    {
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v9 = *((_QWORD *)v8 + 5);
      }
      v14 = v9;
      *((_QWORD *)v8 + 5) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    v10 = (char *)v8 + 16;
    v11 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8 + 2))(
            (__int64)v8 + 16,
            &GUID_dcf1427b_9f2f_4bb5_8aa2_ec625e2b2082,
            a1);
    v12 = (char *)v8 + 16;
    v5 = v11;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
