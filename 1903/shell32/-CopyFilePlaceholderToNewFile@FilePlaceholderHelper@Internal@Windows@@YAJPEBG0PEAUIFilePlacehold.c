/*
 * XREFs of ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180430C9C
 * Callers:
 *     SHELL32_CopyFilePlaceholderToNewFile @ 0x18027B120 (SHELL32_CopyFilePlaceholderToNewFile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803C7994 (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18043057C (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 *     ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x180430950 (-BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ.c)
 *     ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x180431538 (-FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlace.c)
 *     ?InternalRelease@?$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180431A60 (-InternalRelease@-$ComPtr@VCNestableFilePlaceholderCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x180431A84 (-NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEA.c)
 *     SetUsnSourceInfoOnStream @ 0x180539CA4 (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CopyFilePlaceholderToNewFile(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        IStream *a4,
        unsigned int a5,
        int a6)
{
  __int64 v9; // r14
  int FilePlaceholderInformation; // esi
  struct FILE_PLACEHOLDER_INFORMATION *v11; // r8
  int v12; // r15d
  DWORD v13; // edx
  void *v14; // rcx
  SIZE_T v15; // r8
  struct IFilePlaceholderCallback *v16; // rdx
  unsigned __int64 v17; // rbx
  IStream *pstm; // [rsp+40h] [rbp-51h] BYREF
  IStream *ppstm; // [rsp+48h] [rbp-49h] BYREF
  CNestableFilePlaceholderCallback *v21; // [rsp+50h] [rbp-41h] BYREF
  void *pv; // [rsp+58h] [rbp-39h] BYREF
  Windows::Internal::FilePlaceholderHelper *v23; // [rsp+60h] [rbp-31h] BYREF
  struct IUnknown v24; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp-19h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-9h] BYREF
  _FILETIME v27; // [rsp+90h] [rbp-1h] BYREF

  pstm = a4;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v21);
  FilePlaceholderInformation = Microsoft::WRL::Details::MakeAndInitialize<CNestableFilePlaceholderCallback,CNestableFilePlaceholderCallback,IFilePlaceholderCallback * &>(
                                 &v21,
                                 (struct IUnknown **)&pstm);
  if ( FilePlaceholderInformation >= 0 )
  {
    FilePlaceholderInformation = CNestableFilePlaceholderCallback::BeginOperation((CNestableFilePlaceholderCallback *)((char *)v21 + 8));
    if ( FilePlaceholderInformation >= 0 )
    {
      pstm = 0LL;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pstm);
      FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
                                     a3,
                                     0LL,
                                     1LL,
                                     0LL,
                                     v21,
                                     &GUID_0000000c_0000_0000_c000_000000000046,
                                     &pstm);
      if ( FilePlaceholderInformation >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        FilePlaceholderInformation = (*(__int64 (__fastcall **)(__int64, Windows::Internal::FilePlaceholderHelper **))(*(_QWORD *)a3 + 64LL))(
                                       a3,
                                       &v23);
        if ( FilePlaceholderInformation >= 0 )
        {
          FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::NamedPropertyStore_GetFilePlaceholderInformation(
                                         v23,
                                         &v24,
                                         v11);
          if ( FilePlaceholderInformation >= 0 )
          {
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
            v12 = a6;
            v13 = 4146;
            if ( a6 != 1 )
              v13 = 50;
            FilePlaceholderInformation = SHCreateStreamOnFileEx(a2, v13, 0, a6 == 0, 0LL, &ppstm);
            if ( FilePlaceholderInformation >= 0 )
            {
              FilePlaceholderInformation = SetUsnSourceInfoOnStream(ppstm, a5);
              if ( FilePlaceholderInformation < 0 )
                goto LABEL_24;
              GetSystemTimeAsFileTime(&v27);
              v15 = v25;
              pv = 0LL;
              if ( v25 > 0x100000 )
                v15 = 0x100000LL;
              FilePlaceholderInformation = CTCoAllocPolicy::Alloc(v14, 1, v15, &pv);
              if ( FilePlaceholderInformation >= 0 )
              {
                v17 = 0LL;
                do
                {
                  if ( v17 >= v25 )
                    break;
                  FilePlaceholderInformation = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                                                 (Windows::Internal::FilePlaceholderHelper *)a4,
                                                 v16);
                  if ( FilePlaceholderInformation >= 0 )
                  {
                    v9 = v25 - v17;
                    if ( v25 - v17 > 0x100000 )
                      v9 = 0x100000LL;
                    FilePlaceholderInformation = IStream_Read(pstm, pv, v9);
                    if ( FilePlaceholderInformation >= 0 )
                    {
                      FilePlaceholderInformation = IStream_Write(ppstm, pv, v9);
                      if ( FilePlaceholderInformation >= 0 )
                        ((void (__fastcall *)(IStream *, unsigned __int64, unsigned __int64))a4->lpVtbl->Write)(
                          a4,
                          v17,
                          v25);
                    }
                  }
                  v17 += v9;
                }
                while ( FilePlaceholderInformation >= 0 );
                v12 = a6;
              }
              CoTaskMemFree(pv);
              if ( FilePlaceholderInformation < 0 )
              {
LABEL_24:
                if ( !v12 )
                  DeleteFileW(a2);
              }
            }
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&pstm);
    }
  }
  Microsoft::WRL::ComPtr<CNestableFilePlaceholderCallback>::InternalRelease(&v21);
  return (unsigned int)FilePlaceholderInformation;
}
