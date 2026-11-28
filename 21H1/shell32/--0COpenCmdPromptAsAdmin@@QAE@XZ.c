/*
 * XREFs of ??0COpenCmdPromptAsAdmin@@QAE@XZ @ 0x69B59E79
 * Callers:
 *     CreateInstance_COpenCmdPromptAsAdmin_ @ 0x69B59D3D (CreateInstance_COpenCmdPromptAsAdmin_.c)
 *     CreateInstance_COpenPowershellAsAdmin_ @ 0x69B59DD1 (CreateInstance_COpenPowershellAsAdmin_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z @ 0x69A96CB9 (--0CExplorerCommandBase@@QAE@ABU_GUID@@IIQBGIKKI@Z.c)
 */

COpenCmdPromptAsAdmin *__thiscall COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  COpenCmdPromptAsAdmin *v1; // ecx
  COpenCmdPromptAsAdmin *result; // eax

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0, 0, 0, 0, 0, 0, (unsigned int)this);
  *(_DWORD *)v1 = &COpenCmdPromptAsAdmin::`vftable'{for `CObjectWithSite'};
  result = v1;
  *((_DWORD *)v1 + 16) = 0;
  *((_DWORD *)v1 + 17) = 0;
  *((_DWORD *)v1 + 18) = 0;
  *((_DWORD *)v1 + 2) = &COpenCmdPromptAsAdmin::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)v1 + 15) = &COpenCmdPromptAsAdmin::`vftable';
  return result;
}
