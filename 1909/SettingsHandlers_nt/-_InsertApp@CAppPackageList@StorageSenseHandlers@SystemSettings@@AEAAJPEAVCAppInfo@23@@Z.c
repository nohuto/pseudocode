/*
 * XREFs of ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18021CB14
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18021C484 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18021C84C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x180217074 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18021A134 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  int PackageFullName; // ebx
  __int64 v5; // rbx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-20h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v9; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-10h] BYREF
  char v11; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, string);
  if ( PackageFullName >= 0 )
  {
    v11 = 0;
    PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, char *))(**((_QWORD **)this + 9) + 64LL))(
                        *((_QWORD *)this + 9),
                        string[0],
                        &v11);
    if ( PackageFullName >= 0 )
    {
      v9 = 0LL;
      if ( v11 )
      {
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(
                            *((_QWORD *)this + 9),
                            string[0],
                            &v12);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v5 = *((_QWORD *)this + 10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        PackageFullName = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v5 + 48LL))(
                            v5,
                            v12,
                            &v9);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v6 = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)v9 + 4) + 104LL))(
               *((_QWORD *)v9 + 4),
               a2);
      }
      else
      {
        WindowsGetStringRawBuffer(string[0], 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        PackageFullName = SystemSettings::StorageSenseHandlers::CPackageInfo::Create(a2, &v9);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IPackageInfo *))(**((_QWORD **)this + 10) + 104LL))(
                            *((_QWORD *)this + 10),
                            v9);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 56LL))(
                            *((_QWORD *)this + 10),
                            &v8);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        LOBYTE(v12) = 0;
        v6 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 80LL))(
               *((_QWORD *)this + 9),
               string[0],
               (unsigned int)(v8 - 1),
               &v12);
      }
      PackageFullName = v6;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
  }
  WindowsDeleteString(string[0]);
  return (unsigned int)PackageFullName;
}
