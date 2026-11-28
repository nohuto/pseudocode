/*
 * XREFs of ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C6E64
 * Callers:
 *     SHELL32_FilePlaceholder_BindToPrimaryStream @ 0x18022C9B0 (SHELL32_FilePlaceholder_BindToPrimaryStream.c)
 *     ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4B60 (-CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_G.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     BindCtx_GetMode @ 0x1802D2150 (BindCtx_GetMode.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C6434 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803C6F28 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_BindToPrimaryStream(
        struct IShellItem *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v11; // ebx
  unsigned int Mode; // eax
  struct _GUID v14; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)&v14.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  v11 = Windows::Internal::FilePlaceholderHelper::BindToFilePlaceholderHandler(
          a1,
          0LL,
          (struct IBindCtx *)&GUID_4d947a6d_e807_424c_94b0_a5d005fa4dcc,
          &v14);
  if ( v11 >= 0 )
  {
    Mode = BindCtx_GetMode(a2, 0);
    v11 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
            *(_QWORD *)&v14.Data1,
            a3,
            a4,
            Mode,
            a5,
            a6,
            a7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v11;
}
