/*
 * XREFs of BindCtx_SetMode_1 @ 0x180344510
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180347778 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_SetMode_1(IBindCtx *ppbcOut, unsigned int pbcIn, IBindCtx **grfMode)
{
  HRESULT BindCtx; // ebx
  LPBC v5; // rcx
  tagBIND_OPTS bo; // [rsp+20h] [rbp-28h] BYREF

  *grfMode = 0LL;
  BindCtx = CreateBindCtx(0, grfMode);
  if ( BindCtx >= 0 )
  {
    v5 = *grfMode;
    bo.grfFlags = 0;
    bo.dwTickCountDeadline = 0;
    bo.cbStruct = 16;
    bo.grfMode = 18;
    BindCtx = v5->SetBindOptions(v5, &bo);
    if ( BindCtx < 0 )
      SafeRelease<IShellItemArray>((IQueryAssociations **)grfMode);
  }
  return (unsigned int)BindCtx;
}
