/*
 * XREFs of ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804839B8
 * Callers:
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x180484A4C (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetMode@ShellBindContextHelper@wil@@QEAAJK@Z @ 0x180084A1C (-SetMode@ShellBindContextHelper@wil@@QEAAJK@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180084AB4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804392D4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::GetContextForReadDeleteSharing(
        CRichPreviewBackgroundThreadData *this,
        struct IBindCtx **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  wil::ShellBindContextHelper::ShellBindContextHelper(&ppbc, (struct IBindCtx *)a2);
  v3 = wil::ShellBindContextHelper::SetMode((wil::ShellBindContextHelper *)&ppbc, 32);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&ppbc, L"StreamAllowDeletes");
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPBC, GUID *, struct IBindCtx **))ppbc->lpVtbl->QueryInterface)(
             ppbc,
             &GUID_0000000e_0000_0000_c000_000000000046,
             a2);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 735LL;
    }
    else
    {
      v5 = 734LL;
    }
  }
  else
  {
    v5 = 733LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\shell32\\richpreviewthread.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppbc);
  return v4;
}
