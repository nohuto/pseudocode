/*
 * XREFs of ?SetObject@ShellBindContextHelper@wil@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801ABA74
 * Callers:
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801A0B1C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x1801AB550 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804769A4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetObject(
        wil::ShellBindContextHelper *this,
        const wchar_t *pszParam,
        IUnknown *punk)
{
  IBindCtx *ptr; // rcx
  __int64 result; // rax

  ptr = this->m_bindCtx.ptr_;
  result = ptr == 0LL ? 0x8007000E : 0;
  if ( ptr )
    return ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *, IUnknown *))ptr->RegisterObjectParam)(
             ptr,
             pszParam,
             punk);
  return result;
}
