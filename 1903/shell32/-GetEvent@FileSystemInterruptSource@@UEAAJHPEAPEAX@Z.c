/*
 * XREFs of ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18005CCD0
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@WBA@EAAJHPEAPEAX@Z @ 0x18011BFA0 (-GetEvent@FileSystemInterruptSource@@WBA@EAAJHPEAPEAX@Z.c)
 *     ?GetEvent@FileSystemInterruptSource@@WBI@EAAJHPEAPEAX@Z @ 0x18011BFB0 (-GetEvent@FileSystemInterruptSource@@WBI@EAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ @ 0x18005C4F0 (-v_CreateEvent@FileSystemInterruptSource@@EEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ @ 0x1802584B8 (-ReleasePnPNotification@FileSystemInterruptSource@@AEAAXXZ.c)
 */

__int64 __fastcall FileSystemInterruptSource::GetEvent(FileSystemInterruptSource *this, int a2, void **a3)
{
  char *v5; // rcx
  void *v7; // rax
  int v8; // esi
  FileSystemInterruptSource *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  HRESULT v12; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
      if ( *((_QWORD *)this + 10)
        || (Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 10),
            v12 = SHCreateItemFromIDList(
                    *((LPCITEMIDLIST *)this + 9),
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)this + 10),
            v8 = v12,
            v12 >= 0) )
      {
        if ( *((_QWORD *)this + 287)
          || (v10 = *((_QWORD *)this + 10),
              *((_QWORD *)this + 287) = 0LL,
              v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, 2147844096LL),
              v8 = v11,
              v11 >= 0) )
        {
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xFE8,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)v11,
            v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE3,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v12,
          v13);
      }
      v9 = (FileSystemInterruptSource *)((char *)this - 8);
      if ( v8 < 0 )
      {
        *((_DWORD *)v9 + 18) = 1;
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
