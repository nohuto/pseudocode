/*
 * XREFs of ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18005D120
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@WBA@EAAJHPEAPEAX@Z @ 0x18012EF70 (-GetEvent@FileSystemInterruptSource@@WBA@EAAJHPEAPEAX@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@WBI@EAAJHPEAPEAX@Z @ 0x18012EF80 (-GetEvent@FileSystemInterruptSource@@WBI@EAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005D1D0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?CreateResources@FileSystemInterruptSource@@AEAAJXZ @ 0x18005DAD8 (-CreateResources@FileSystemInterruptSource@@AEAAJXZ.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x18027F0AC (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 */

__int64 __fastcall FileSystemInterruptSource::GetEvent(FileSystemInterruptSource *this, int a2, void **a3)
{
  char *v5; // rcx
  void *v7; // rax
  int Resources; // eax
  FileSystemInterruptSource *v9; // rcx

  *a3 = 0LL;
  if ( *((_BYTE *)this + 116) && (v7 = (void *)*((_QWORD *)this + 15)) != 0LL )
  {
    *a3 = v7;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)this + 28) || !*((_DWORD *)this + 22) )
      return 2147500037LL;
    if ( *((_QWORD *)this + 13) == -1LL && !*((_DWORD *)this + 16) && !a2 )
    {
      Resources = FileSystemInterruptSource::CreateResources((FileSystemInterruptSource *)((char *)this - 8));
      v9 = (FileSystemInterruptSource *)((char *)this - 8);
      if ( Resources < 0 )
      {
        *((_DWORD *)this + 16) = 1;
        FileSystemInterruptSource::ReleasePnPNotification(v9);
      }
      else
      {
        FileSystemInterruptSource::v_CreateEvent(v9);
      }
    }
    v5 = (char *)*((_QWORD *)this + 13);
    if ( (unsigned __int64)(v5 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return 2147500037LL;
    }
    else
    {
      *a3 = v5;
      return 0LL;
    }
  }
}
