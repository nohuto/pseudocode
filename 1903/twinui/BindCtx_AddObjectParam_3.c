/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x180344404
 * Callers:
 *     BindCtx_CreateWithObjectParam_3 @ 0x180344488 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803475A4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18030C104 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18030C624 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_3(IBindCtx *pbcIn, const wchar_t *pszRegister, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rax
  CDummyUnknown *v7; // r8
  unsigned int v8; // ebx
  CDummyUnknown *punkDummy; // [rsp+40h] [rbp+18h] BYREF

  punkDummy = a3;
  v5 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow);
  punkDummy = v5;
  if ( v5 )
  {
    CDummyUnknown::CDummyUnknown(v5);
    v7 = v6;
  }
  else
  {
    v7 = 0LL;
  }
  punkDummy = v7;
  if ( v7 )
  {
    v8 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(pbcIn, pszRegister);
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
