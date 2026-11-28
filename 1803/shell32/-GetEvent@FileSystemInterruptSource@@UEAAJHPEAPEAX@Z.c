/*
 * XREFs of ?GetEvent@FileSystemInterruptSource@@UEAAJHPEAPEAX@Z @ 0x18002CD70
 * Callers:
 *     ?GetEvent@FileSystemInterruptSource@@W7EAAJHPEAPEAX@Z @ 0x1800EF7D0 (-GetEvent@FileSystemInterruptSource@@W7EAAJHPEAPEAX@Z.c)
 * Callees:
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x18002CEE0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ @ 0x180208F70 (-ReleasePnPNotification@FileSystemInterruptSource@@IEAAXXZ.c)
 */

__int64 __fastcall FileSystemInterruptSource::GetEvent(FileSystemInterruptSource *this, int a2, void **a3)
{
  char *v5; // rcx
  void *v7; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( *((_BYTE *)this + 84) && (v7 = (void *)*((_QWORD *)this + 11)) != 0LL )
  {
    *a3 = v7;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)this + 20) || !*((_DWORD *)this + 14) )
      return 2147500037LL;
    if ( *((_QWORD *)this + 9) == -1LL && !*((_DWORD *)this + 8) && !a2 )
    {
      if ( *((_QWORD *)this + 6)
        || (Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((char *)this + 48),
            SHCreateItemFromIDList(
              *((LPCITEMIDLIST *)this + 5),
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)this + 6) >= 0) )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 6) + 40LL))(
               *((_QWORD *)this + 6),
               2147844096LL,
               &pv) < 0 )
        {
          *((_DWORD *)this + 8) = 1;
          FileSystemInterruptSource::ReleasePnPNotification(this);
        }
        else
        {
          FileSystemInterruptSource::v_CreateEvent(this, (const unsigned __int16 *)pv);
          CoTaskMemFree(pv);
        }
      }
    }
    v5 = (char *)*((_QWORD *)this + 9);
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
