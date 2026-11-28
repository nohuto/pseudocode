/*
 * XREFs of ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x1802073F0
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802075D0 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180207A4C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802058D4 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x180206618 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  int PackageFullName; // ebx
  int v5; // eax
  struct SystemSettings::DataModel::IPackageInfo *v6; // rcx
  int v8; // [rsp+30h] [rbp-20h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v9; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  char v11; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, string);
  if ( PackageFullName < 0 )
    goto LABEL_14;
  v11 = 0;
  PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, char *))(**((_QWORD **)this + 9) + 64LL))(
                      *((_QWORD *)this + 9),
                      string[0],
                      &v11);
  if ( PackageFullName < 0 )
    goto LABEL_14;
  v9 = 0LL;
  if ( v11 )
  {
    PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(
                        *((_QWORD *)this + 9),
                        string[0],
                        &v12);
    if ( PackageFullName >= 0 )
    {
      PackageFullName = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(**((_QWORD **)this + 10) + 48LL))(
                          *((_QWORD *)this + 10),
                          v12,
                          &v9);
      if ( PackageFullName >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)v9 + 4) + 104LL))(
               *((_QWORD *)v9 + 4),
               a2);
LABEL_11:
        PackageFullName = v5;
      }
    }
  }
  else
  {
    WindowsGetStringRawBuffer(string[0], 0LL);
    PackageFullName = SystemSettings::StorageSenseHandlers::CPackageInfo::Create(a2, &v9);
    if ( PackageFullName >= 0 )
    {
      PackageFullName = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IPackageInfo *))(**((_QWORD **)this + 10) + 104LL))(
                          *((_QWORD *)this + 10),
                          v9);
      if ( PackageFullName >= 0 )
      {
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 56LL))(
                            *((_QWORD *)this + 10),
                            &v8);
        if ( PackageFullName >= 0 )
        {
          LOBYTE(v12) = 0;
          v5 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 80LL))(
                 *((_QWORD *)this + 9),
                 string[0],
                 (unsigned int)(v8 - 1),
                 &v12);
          goto LABEL_11;
        }
      }
    }
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_14:
  WindowsDeleteString(string[0]);
  return (unsigned int)PackageFullName;
}
