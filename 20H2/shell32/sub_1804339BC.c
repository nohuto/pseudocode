/*
 * XREFs of sub_1804339BC @ 0x1804339BC
 * Callers:
 *     sub_1804A3144 @ 0x1804A3144 (sub_1804A3144.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180433688 @ 0x180433688 (sub_180433688.c)
 *     sub_1804337EC @ 0x1804337EC (sub_1804337EC.c)
 *     sub_18047BDE8 @ 0x18047BDE8 (sub_18047BDE8.c)
 */

__int64 __fastcall sub_1804339BC(__int64 *a1, __int64 a2, const WCHAR *a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rax
  int v8; // ebx
  LONG v9; // r13d
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD dwFlagsAndAttributes; // r15d
  int v13; // eax
  int v14; // esi
  int v15; // eax
  HANDLE FileW; // rsi
  DWORD v17; // r12d
  const void *v18; // rax
  signed int LastError; // eax
  signed int v20; // eax
  DWORD dwFileAttributes; // esi
  HANDLE v22; // r12
  unsigned int v23; // eax
  IStorage *ppstgOpen; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM hMem; // [rsp+58h] [rbp-A8h] BYREF
  IStream *ppstm; // [rsp+70h] [rbp-90h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF

  v6 = *a1;
  memset(&hMem, 0, sizeof(hMem));
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, STGMEDIUM *))(v6 + 24))(a1, a2, &hMem);
  if ( v8 >= 0 )
  {
    v9 = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v9 = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    dwFlagsAndAttributes = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      dwFlagsAndAttributes = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    switch ( hMem.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, dwFlagsAndAttributes, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v17 = *(_DWORD *)(a4 + 68);
          else
            v17 = GlobalSize(hMem.hBitmap);
          v18 = GlobalLock(hMem.hBitmap);
          if ( !WriteFile(FileW, v18, v17, (LPDWORD)&ppstm, 0LL) )
          {
            LastError = GetLastError();
            v8 = LastError;
            if ( LastError > 0 )
              v8 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(hMem.hBitmap);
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
            if ( hMem.tymed != 1 )
            {
              dwFileAttributes = 0;
              if ( (*(_BYTE *)a4 & 0x38) != 0 )
              {
                v22 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
                if ( v22 != (HANDLE)-1LL )
                {
                  SetFileTime(
                    v22,
                    (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                    (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                    (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
                  if ( GetFileInformationByHandle(v22, &FileInformation) )
                    dwFileAttributes = FileInformation.dwFileAttributes;
                  CloseHandle(v22);
                }
              }
              if ( dwFlagsAndAttributes )
                SetFileAttributesW(a3, dwFlagsAndAttributes | dwFileAttributes);
            }
            v23 = sub_180003718((__int64)a1, (unsigned __int16)word_1806D54F2, 0);
            if ( v23 )
              sub_180433688((__int64)a3, v23);
            SHChangeNotify(v9, 5u, a3, 0LL);
            SHChangeNotify(0x40000, 5u, a3, 0LL);
            goto LABEL_52;
          }
          DeleteFileW(a3);
          break;
        }
        v20 = GetLastError();
        v8 = v20;
        if ( v20 > 0 )
          v8 = (unsigned __int16)v20 | 0x80070000;
        break;
      case 4u:
        ppstm = 0LL;
        sub_18001DEC0((__int64 *)&ppstm);
        v8 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v8 >= 0 )
        {
          ppstgOpen = 0LL;
          v9 = 0x2000;
          v13 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)hMem.hBitmap + 40LL))(
                  hMem.hBitmap,
                  0LL,
                  1LL,
                  &ppstgOpen);
          v8 = -2147024891;
          v14 = v13;
          if ( v13 != -2147024891 )
          {
            if ( v13 >= 0 )
              v14 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                      hMem.hBitmap,
                      0LL,
                      0LL,
                      0LL);
            if ( sub_1804337EC((__int64)a1, (__int64)hMem.hBitmap, (__int64)a5) )
              v15 = sub_18047BDE8(hMem.hBitmap, (_DWORD)ppstm, *a5, a5[2], a5[1]);
            else
              v15 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap
                                                                                           + 56LL))(
                      hMem.hBitmap,
                      ppstm,
                      -1LL,
                      0LL,
                      0LL);
            v8 = v15;
            if ( v14 >= 0 )
              (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                hMem.hBitmap,
                ppstgOpen,
                0LL,
                0LL);
          }
          if ( v8 < 0 )
          {
            sub_18001DEC0((__int64 *)&ppstm);
            DeleteFileW(a3);
          }
        }
        sub_18001DEC0((__int64 *)&ppstm);
        break;
      case 8u:
        v8 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v8 < 0 )
          goto LABEL_52;
        v8 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)hMem.hBitmap + 56LL))(
               hMem.hBitmap,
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
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v8;
}
