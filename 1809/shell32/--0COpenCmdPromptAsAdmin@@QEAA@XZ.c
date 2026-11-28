/*
 * XREFs of ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x18031C104
 * Callers:
 *     CreateInstance_COpenCmdPromptAsAdmin_ @ 0x18031BF7C (CreateInstance_COpenCmdPromptAsAdmin_.c)
 *     CreateInstance_COpenPowershellAsAdmin_ @ 0x18031C030 (CreateInstance_COpenPowershellAsAdmin_.c)
 * Callees:
 *     <none>
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  COpenCmdPromptAsAdmin *result; // rax

  *(_QWORD *)this = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COpenCmdPromptAsAdmin::`vftable'{for `IExplorerCommand2'};
  *((_QWORD *)this + 10) = &COpenCmdPromptAsAdmin::`vftable';
  result = this;
  *(GUID *)((char *)this + 28) = GUID_NULL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
