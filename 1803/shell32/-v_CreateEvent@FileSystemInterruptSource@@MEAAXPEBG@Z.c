/*
 * XREFs of ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x18002CEE0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18002CD70 (-GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z @ 0x18002CE50 (-CreatePnPNotification@FileSystemInterruptSource@@IEAAXPEBGPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x180208F70 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::v_CreateEvent(FileSystemInterruptSource *this, WCHAR *a2)
{
  int v3; // edi
  HANDLE FileW; // rax
  HANDLE EventW; // rax
  void *v7; // rcx
  DWORD LastError; // eax
  void *v9; // rcx
  _BYTE FileInformation[40]; // [rsp+40h] [rbp-48h] BYREF

  *((_DWORD *)this + 24) = 0;
  v3 = 1;
  *((_BYTE *)this + 2248) = 0;
  *((_BYTE *)this + 2200) = 0;
  FileW = CreateFileW(a2, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  *((_QWORD *)this + 17) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 24) = GetLastError();
  }
  else if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
         && (FileInformation[32] & 0x10) != 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( EventW )
    {
      v7 = (void *)*((_QWORD *)this + 17);
      *((_QWORD *)this + 279) = EventW;
      if ( ReadDirectoryChangesW(
             v7,
             (char *)this + 144,
             0x800u,
             *((_BYTE *)this + 68) != 0,
             *((_DWORD *)this + 33),
             0LL,
             (LPOVERLAPPED)this + 69,
             0LL) )
      {
        v3 = 0;
        *((_BYTE *)this + 2248) = 1;
      }
      else
      {
        LastError = GetLastError();
        v9 = (void *)*((_QWORD *)this + 9);
        *((_DWORD *)this + 24) = LastError;
        *((_QWORD *)this + 279) = -1LL;
        CloseHandle(v9);
        *((_QWORD *)this + 9) = -1LL;
      }
    }
    else
    {
      *((_QWORD *)this + 9) = -1LL;
      *((_DWORD *)this + 24) = GetLastError();
    }
    FileSystemInterruptSource::CreatePnPNotification(this, (char *)a2, *((void **)this + 17));
  }
  else
  {
    CloseHandle(*((HANDLE *)this + 17));
    *((_QWORD *)this + 17) = -1LL;
  }
  *((_DWORD *)this + 8) = v3;
  if ( v3 == 1 )
    FileSystemInterruptSource::ReleasePnPNotification(this);
}
