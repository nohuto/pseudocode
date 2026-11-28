/*
 * XREFs of ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BA5E8
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x1801B8314 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x1801BA1FC (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0zq @ 0x180148520 (McTemplateU0zq.c)
 *     ?ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z @ 0x1801B8D2C (-ConvertFromUtf8@TemplateDownloadHelpers@@YAJKPEBDPEAPEAG@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801BB0B8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x1801BB4C8 (-ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z.c)
 *     GetModuleResourceData @ 0x180428F8C (GetModuleResourceData.c)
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
  unsigned __int16 **v17; // r9
  ULONG SigningLevel; // [rsp+40h] [rbp-10h] BYREF
  ULONG Flags; // [rsp+44h] [rbp-Ch] BYREF
  HANDLE File; // [rsp+48h] [rbp-8h] BYREF
  TemplateDownloadHelpers *v22; // [rsp+98h] [rbp+48h] BYREF

  v6 = (unsigned __int8)a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LoadTemplateEnter, this);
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
                           (const unsigned __int16 *)&v22,
                           v15);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zq(v16, &ConnectedSearch_BadSignature, this, v6);
      goto LABEL_19;
    }
    if ( !(_BYTE)v22 )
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
    LODWORD(v22) = 0;
    ModuleResourceData = GetModuleResourceData(Library, (__int64)&v22);
    if ( ModuleResourceData < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0z((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_ResourceMissing, this);
    }
    else
    {
      ModuleResourceData = TemplateDownloadHelpers::ConvertFromUtf8(
                             (TemplateDownloadHelpers *)(unsigned int)v22,
                             (LPCCH)File,
                             a4,
                             v17);
    }
  }
  FreeLibrary(Library);
LABEL_29:
  if ( ModuleResourceData < 0 && v8 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectedSearch_DeletingInvalidTemplate,
        this);
    DeleteFileW((LPCWSTR)this);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zq(v12, &ConnectedSearch_LoadTemplateExit, this, ModuleResourceData);
  return (unsigned int)ModuleResourceData;
}
