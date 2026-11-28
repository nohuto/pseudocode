/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x180148DF8
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x180146D94 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801489F8 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x18000B958 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x18014763C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180149788 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x180149C6C (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     GetModuleResourceData @ 0x1803BD740 (GetModuleResourceData.c)
 */

__int64 __fastcall TemplateDownloadHelpers::LoadXamlFromDll(
        wchar_t *this,
        const unsigned __int16 *a2,
        unsigned __int8 a3,
        char *a4)
{
  unsigned __int8 v6; // r15
  bool v8; // si
  HMODULE Library; // r12
  int ModuleResourceData; // ebx
  signed int Error; // eax
  __int64 v12; // rcx
  HANDLE hTemplateFile; // rdx
  HANDLE FileW; // rax
  bool *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 **v18; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  TemplateDownloadHelpers *v23; // [rsp+98h] [rbp+48h] BYREF

  v6 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z((__int64)this, (__int64)&ConnectedSearch_LoadTemplateEnter, this);
  *(_QWORD *)a4 = 0LL;
  v8 = 1;
  Library = LoadLibraryExW((LPCWSTR)this, 0LL, 0x60u);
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
  if ( v6 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&File);
    FileW = CreateFileW((LPCWSTR)this, 1u, 5u, 0LL, 3u, 0x80u, hTemplateFile);
    ModuleResourceData = ResultFromWin32Handle(FileW, &File);
    if ( ModuleResourceData < 0 )
      goto LABEL_21;
    SigningLevel = 0;
    if ( GetCachedSigningLevel(File, &Flags, &SigningLevel, 0LL, 0LL, 0LL) )
    {
      if ( ((SigningLevel - 4) & 0xFFFFFFFB) == 0 )
        goto LABEL_21;
    }
    ModuleResourceData = TemplateDownloadHelpers::ValidateDllSignature(
                           (TemplateDownloadHelpers *)this,
                           (const unsigned __int16 *)&v23,
                           v15);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zq(v16, &ConnectedSearch_BadSignature, this, v6);
      goto LABEL_19;
    }
    if ( !(_BYTE)v23 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zq(v16, &ConnectedSearch_BadCertificate, this, a3);
      if ( a3 )
      {
        ModuleResourceData = -2147467259;
LABEL_21:
        CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&File);
        goto LABEL_22;
      }
      ModuleResourceData = 0;
    }
LABEL_19:
    if ( ModuleResourceData >= 0 )
      SetCachedSigningLevel(&File, 1u, 4u, File);
    goto LABEL_21;
  }
LABEL_22:
  if ( ModuleResourceData >= 0 )
  {
    File = 0LL;
    LODWORD(v23) = 0;
    ModuleResourceData = GetModuleResourceData(Library, (__int64)&v23);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z(v17, (__int64)&ConnectedSearch_ResourceMissing, this);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                             (TemplateDownloadHelpers *)(unsigned int)v23,
                             (LPCCH)File,
                             a4,
                             v18);
    }
  }
  FreeLibrary(Library);
LABEL_29:
  if ( ModuleResourceData < 0 && v8 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z(v12, (__int64)&ConnectedSearch_DeletingInvalidTemplate, this);
    DeleteFileW((LPCWSTR)this);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq(v12, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
