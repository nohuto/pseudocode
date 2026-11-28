/*
 * XREFs of BindCtx_SetMode_1 @ 0x180314154
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180317578 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180120290 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall BindCtx_SetMode_1(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // ebx
  LPBC v5; // rcx
  _DWORD v7[4]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  BindCtx = CreateBindCtx(0, a3);
  if ( BindCtx >= 0 )
  {
    v5 = *a3;
    v7[1] = 0;
    v7[3] = 0;
    v7[0] = 16;
    v7[2] = 18;
    BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))v5->SetBindOptions)(v5, v7);
    if ( BindCtx < 0 )
      SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
