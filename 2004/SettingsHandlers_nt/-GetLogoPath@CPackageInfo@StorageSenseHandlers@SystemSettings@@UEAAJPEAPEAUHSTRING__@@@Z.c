/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180208260
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180207AFC (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int FullyQualifiedFilePath; // ebx
  HSTRING v5; // rcx
  const WCHAR *StringRawBuffer; // rax
  LONG v7; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v10; // eax
  SystemSettings::StorageSenseHandlers *v11; // rax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  int v14; // [rsp+30h] [rbp-D8h] BYREF
  int v15; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v18[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v19[264]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v20[264]; // [rsp+268h] [rbp+160h] BYREF

  v18[1] = -2LL;
  *a2 = 0LL;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 56LL))(
                             *((_QWORD *)this + 4),
                             &v14);
  if ( FullyQualifiedFilePath >= 0 )
  {
    string = 0LL;
    if ( v14 == 1 )
    {
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**((_QWORD **)this + 4) + 48LL))(
                                 *((_QWORD *)this + 4),
                                 0LL,
                                 &string);
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 56LL))(string, a2);
      v5 = string;
      if ( string )
      {
        string = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    else
    {
      packageInfoReference = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *))(*(_QWORD *)this + 80LL))(
                                 this,
                                 &string);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v7 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = (unsigned __int16)v7 | 0x80070000;
        if ( v7 <= 0 )
          FullyQualifiedFilePath = v7;
        if ( FullyQualifiedFilePath >= 0 )
        {
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, v18);
          FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( PackageContext <= 0 )
            FullyQualifiedFilePath = PackageContext;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v19, 0, 0x208uLL);
            memset_0(v20, 0, 0x208uLL);
            v15 = 260;
            PackagePropertyString = GetPackagePropertyString(v18[0], 10LL, &v15, v19);
            FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( PackagePropertyString <= 0 )
              FullyQualifiedFilePath = PackagePropertyString;
            if ( FullyQualifiedFilePath >= 0 )
            {
              LODWORD(v16) = 260;
              v10 = GetPackagePropertyString(v18[0], 14LL, &v16, v20);
              FullyQualifiedFilePath = (unsigned __int16)v10 | 0x80070000;
              if ( v10 <= 0 )
                FullyQualifiedFilePath = v10;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v11 = (SystemSettings::StorageSenseHandlers *)WindowsGetStringRawBuffer(string, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v11,
                                           v20,
                                           v19,
                                           a2);
              }
            }
          }
          ClosePackageInfo(packageInfoReference);
        }
      }
      WindowsDeleteString(string);
    }
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)FullyQualifiedFilePath;
}
