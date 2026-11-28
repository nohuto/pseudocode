/*
 * XREFs of ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ @ 0x1803E1CB0
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x18001E340 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800117E8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPackageInformation::_CommitApplicationViewNodeInstall(CPackageInformation *this)
{
  int v1; // ebx
  __int64 i; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+38h] [rbp-48h] BYREF
  BYTE v11[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v15[3]; // [rsp+60h] [rbp-20h] BYREF

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
  {
    if ( v1 < 0 )
      break;
    v9 = 0LL;
    v4 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    v1 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 8 * i))(
           *(_QWORD *)(v4 + 8 * i),
           &GUID_fdf0501b_f609_41e9_bb5f_2f4f975c6aea,
           &v9);
    if ( v1 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 32LL))(v9, &v10) >= 0 )
    {
      v5 = *((_QWORD *)this + 3);
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v6 = *(_QWORD *)(v5 + 8 * i);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v1 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 72LL))(v6, &v12);
      if ( v1 >= 0 )
      {
        memset(v15, 0, sizeof(v15));
        v1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)v15,
               (__int64)L"%s\\%s",
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationView",
               v12);
        if ( v1 >= 0 )
        {
          *(_DWORD *)v11 = v10;
          v7 = _RegSetKeyValue(HKEY_CURRENT_USER, v15[0], L"MinWidth", 4u, v11, 4u);
          v1 = v7;
          if ( v7 > 0 )
            v1 = (unsigned __int16)v7 | 0x80070000;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  return (unsigned int)v1;
}
