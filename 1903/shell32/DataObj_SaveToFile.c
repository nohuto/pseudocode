/*
 * XREFs of DataObj_SaveToFile @ 0x180411094
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047C188 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180025868 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x180410D84 (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180410EC8 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180454F10 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5)
{
  int v8; // ebx
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // r15d
  int v12; // eax
  int v13; // esi
  int v14; // eax
  HANDLE FileW; // rsi
  DWORD v16; // r12d
  const void *v17; // rax
  signed int LastError; // eax
  signed int v19; // eax
  DWORD dwFileAttributes; // esi
  HANDLE v21; // r12
  unsigned int DWORD; // eax
  const unsigned __int16 *v23; // r8
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  LONG wEventId; // [rsp+48h] [rbp-B8h]
  IStorage *ppstgOpen; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM v28; // [rsp+58h] [rbp-A8h] BYREF
  IStream *ppstm; // [rsp+70h] [rbp-90h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF

  memset(&v28, 0, sizeof(v28));
  v8 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))a1->lpVtbl->GetData)(a1, a2, &v28);
  if ( v8 >= 0 )
  {
    wEventId = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v11 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      v11 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    switch ( v28.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v11, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v16 = *(_DWORD *)(a4 + 68);
          else
            v16 = GlobalSize(v28.hBitmap);
          v17 = GlobalLock(v28.hBitmap);
          if ( !WriteFile(FileW, v17, v16, (LPDWORD)&ppstm, 0LL) )
          {
            LastError = GetLastError();
            v8 = LastError;
            if ( LastError > 0 )
              v8 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(v28.hBitmap);
          if ( (*(_DWORD *)a4 & 0x38) != 0 )
            SetFileTime(
              FileW,
              (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
              (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
              (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
          CloseHandle(FileW);
LABEL_36:
          if ( v8 >= 0 )
          {
LABEL_41:
            if ( v28.tymed != 1 )
            {
              dwFileAttributes = 0;
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                v21 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
                if ( v21 != (HANDLE)-1LL )
                {
                  SetFileTime(
                    v21,
                    (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                    (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                    (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
                  if ( GetFileInformationByHandle(v21, &FileInformation) )
                    dwFileAttributes = FileInformation.dwFileAttributes;
                  CloseHandle(v21);
                }
              }
              if ( v11 )
                SetFileAttributesW(a3, v11 | dwFileAttributes);
            }
            DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_18067B522, 0);
            if ( DWORD )
              AddZoneIdentifier(a3, DWORD, v23);
            SHChangeNotify(wEventId, 5u, a3, 0LL);
            SHChangeNotify(0x40000, 5u, a3, 0LL);
            goto LABEL_52;
          }
          DeleteFileW(a3);
          break;
        }
        v19 = GetLastError();
        v8 = v19;
        if ( v19 > 0 )
          v8 = (unsigned __int16)v19 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
        v8 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v8 >= 0 )
        {
          ppstgOpen = 0LL;
          wEventId = 0x2000;
          v12 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)v28.hBitmap + 40LL))(
                  v28.hBitmap,
                  0LL,
                  1LL,
                  &ppstgOpen);
          v8 = -2147024891;
          v13 = v12;
          if ( v12 != -2147024891 )
          {
            if ( v12 >= 0 )
              v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v28.hBitmap + 40LL))(
                      v28.hBitmap,
                      0LL,
                      0LL,
                      0LL);
            if ( DataObj_ShouldCopyWithProgress(a1, v28.pstm, a5) )
              v14 = SHCopyStreamWithProgress2(
                      v28.pstm,
                      ppstm,
                      *(struct IUnknown **)a5,
                      *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                      *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                      dwFlagsAndAttributes);
            else
              v14 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v28.hBitmap
                                                                                           + 56LL))(
                      v28.hBitmap,
                      ppstm,
                      -1LL,
                      0LL,
                      0LL);
            v8 = v14;
            if ( v13 >= 0 )
              (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)v28.hBitmap + 40LL))(
                v28.hBitmap,
                ppstgOpen,
                0LL,
                0LL);
          }
          if ( v8 < 0 )
          {
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppstm);
        break;
      case 8u:
        v8 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v8 < 0 )
          goto LABEL_52;
        v8 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)v28.hBitmap + 56LL))(
               v28.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
        goto LABEL_36;
    }
    if ( v8 >= 0 )
      goto LABEL_41;
LABEL_52:
    ReleaseStgMedium(&v28);
  }
  return (unsigned int)v8;
}
