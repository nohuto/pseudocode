/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x18041DC78
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18041E6B0 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801056E0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180199454 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801F3C54 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18042050C (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
 */

__int64 __fastcall CreateFileWithSize(
        WCHAR *lpFileName,
        int a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        void **a9)
{
  DWORD v10; // edx
  HANDLE FileW; // rax
  const char *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int LastError; // edi
  __int64 v17; // rdx
  HANDLE v18; // rax
  HANDLE v19; // rax
  wil::details *v20; // rcx
  signed int LastErrorFailHr; // esi
  unsigned __int64 v22; // rax
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 FileInformation; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v10 = a2 | 0x100080;
  hFile = (HANDLE)-1LL;
  *a9 = (void *)-1LL;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(lpFileName, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    v13 = (__int64)hFile;
    if ( hFile == (HANDLE)-1LL )
    {
      v14 = 2205LL;
LABEL_22:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v14,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
                    v12);
      goto LABEL_25;
    }
    v15 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 2209LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
        (const char *)(unsigned int)v15);
      v13 = (__int64)hFile;
      goto LABEL_25;
    }
    v18 = hFile;
LABEL_24:
    v13 = -1LL;
    *a9 = v18;
    LastError = 0;
    goto LABEL_25;
  }
  v19 = CreateFileW(lpFileName, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v19);
  v13 = (__int64)hFile;
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    LastErrorFailHr = 0;
  else
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
  if ( LastErrorFailHr >= 0 )
  {
    v15 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 2225LL;
      goto LABEL_15;
    }
    v13 = (__int64)hFile;
    v22 = 0LL;
    if ( a7 > 0x400 )
      v22 = a7;
    FileInformation = v22;
    if ( !SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      v14 = 2244LL;
      goto LABEL_22;
    }
    if ( v13 == -1 )
    {
      v14 = 2247LL;
      goto LABEL_22;
    }
    v18 = (HANDLE)v13;
    goto LABEL_24;
  }
  LastError = -2147024816;
  if ( LastErrorFailHr != -2147024816 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8AD,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    LastError = LastErrorFailHr;
  }
LABEL_25:
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v13);
  return LastError;
}
