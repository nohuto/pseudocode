/*
 * XREFs of ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z @ 0x18037DB8C
 * Callers:
 *     ?GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z @ 0x18037D0E0 (-GetInfoTip@CFolderInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F0D20 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180248E8C (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037D7F8 (-_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037D8E0 (-_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z @ 0x18037DA18 (-_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z.c)
 */

__int64 __fastcall CFolderInfoTip::_WalkNameSpace(CFolderInfoTip *this, char *a2)
{
  int v4; // ebx
  DWORD TickCount; // eax
  LPVOID v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  HINSTANCE v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  char v15[256]; // [rsp+D0h] [rbp-30h] BYREF
  char v16[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v17[256]; // [rsp+2D0h] [rbp+1D0h] BYREF

  *(_WORD *)a2 = 0;
  v4 = CoCreateInstance(&CLSID_NamespaceWalker, 0LL, 3u, &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v4 >= 0 )
  {
    TickCount = GetTickCount();
    v6 = ppv;
    *((_DWORD *)this + 20) = TickCount;
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64, unsigned __int64))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((_QWORD *)this + 7),
           12LL,
           10LL,
           ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    CFolderInfoTip::_BuildSizeBlurb(this, v7, v17);
    CFolderInfoTip::_BuildFileBlurb((HINSTANCE *)this, v8, v15);
    CFolderInfoTip::_BuildFolderBlurb((HINSTANCE *)this, v9, v16);
    v10 = Shell32Instance::get((HINSTANCE *)this + 43);
    LoadStringW(v10, 0x2923u, Buffer, 64);
    memset(v13, 0, sizeof(v13));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           v13,
           Buffer,
           v17,
           v16,
           v15);
    if ( v4 >= 0 )
    {
      v4 = StringCchCopyW(a2, 1024LL, (char *)v13[0]);
      StrTrimW((PWSTR)a2, L" \n\r");
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  }
  return (unsigned int)v4;
}
