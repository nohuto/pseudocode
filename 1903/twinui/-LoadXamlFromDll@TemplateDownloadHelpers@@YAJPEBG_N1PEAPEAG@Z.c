/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B9864 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BB74C (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180009254 (McTemplateU0z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     McTemplateU0zq @ 0x180147730 (McTemplateU0zq.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801BA27C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BC608 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801BCA18 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     GetModuleResourceData @ 0x180423D7C (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        const _GUID *pszPath,
        bool fSignatureValidation,
        bool fCertValidation,
        wchar_t **ppszXamlContent)
{
  bool v8; // si
  const wchar_t *v9; // r8
  HMODULE Library; // r12
  int ModuleResourceData; // ebx
  int Error; // eax
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  HANDLE hTemplateFile; // rdx
  HANDLE FileW; // rax
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  unsigned int ulSigningLevel; // [rsp+40h] [rbp-10h] BYREF
  unsigned int ulFlags; // [rsp+44h] [rbp-Ch] BYREF
  const unsigned __int8 *pbBuffer; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cSize; // [rsp+98h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LoadTemplateEnter, pszPath);
  *ppszXamlContent = 0LL;
  v8 = 1;
  Library = LoadLibraryExW((LPCWSTR)pszPath, 0LL, 0x60u);
  if ( Library )
  {
    ModuleResourceData = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    ModuleResourceData = Error;
    if ( Error < 0 )
    {
      v8 = Error != -2147024894;
      goto LABEL_29;
    }
  }
  if ( fSignatureValidation )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&pbBuffer);
    FileW = CreateFileW((LPCWSTR)pszPath, 1u, 5u, 0LL, 3u, 0x80u, hTemplateFile);
    ModuleResourceData = ResultFromWin32Handle(FileW, (void **)&pbBuffer);
    if ( ModuleResourceData < 0 )
      goto LABEL_21;
    ulSigningLevel = 0;
    if ( GetCachedSigningLevel((HANDLE)pbBuffer, &ulFlags, &ulSigningLevel, 0LL, 0LL, 0LL) )
    {
      if ( ((ulSigningLevel - 4) & 0xFFFFFFFB) == 0 )
        goto LABEL_21;
    }
    ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature((const wchar_t *)pszPath, (bool *)&cSize);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zq(v16, &ConnectedSearch_BadSignature, pszPath, fSignatureValidation);
      goto LABEL_19;
    }
    if ( !(_BYTE)cSize )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zq(v16, &ConnectedSearch_BadCertificate, pszPath, fCertValidation);
      if ( fCertValidation )
      {
        ModuleResourceData = -2147467259;
LABEL_21:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&pbBuffer);
        goto LABEL_22;
      }
      ModuleResourceData = 0;
    }
LABEL_19:
    if ( ModuleResourceData >= 0 )
      SetCachedSigningLevel((PHANDLE)&pbBuffer, 1u, 4u, (HANDLE)pbBuffer);
    goto LABEL_21;
  }
LABEL_22:
  if ( ModuleResourceData >= 0 )
  {
    pbBuffer = 0LL;
    cSize = 0;
    ModuleResourceData = GetModuleResourceData(Library, 0LL, v9, &pbBuffer, &cSize);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_ResourceMissing, pszPath);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(cSize, (const char *)pbBuffer, ppszXamlContent);
    }
  }
  FreeLibrary(Library);
LABEL_29:
  if ( ModuleResourceData < 0 && v8 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_DeletingInvalidTemplate, pszPath);
    DeleteFileW((LPCWSTR)pszPath);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0zq(v13, &ConnectedSearch_LoadTemplateExit, pszPath, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
