/*
 * XREFs of ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028A330
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CreateDataObjectFromShellItemArray @ 0x18028BF38 (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu::GetState(
        CExplorerCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 14) + 16LL) + 24LL))(*((_QWORD *)this + 14) + 16LL);
  if ( (int)result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 11, 0LL);
    return CreateDataObjectFromShellItemArray(a2, v8, (char *)this + 88);
  }
  return result;
}
