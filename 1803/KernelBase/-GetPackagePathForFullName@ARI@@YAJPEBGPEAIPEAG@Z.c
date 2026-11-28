/*
 * XREFs of ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022C10
 * Callers:
 *     GetPackagePathByFullName @ 0x180022B60 (GetPackagePathByFullName.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025C70 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackagePath @ 0x1800CF6B0 (GetPackagePath.c)
 * Callees:
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180005CA4 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022B80 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x1800254AC (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetPackagePathForFullName(ARI *this, HKEY a2, BYTE *a3, unsigned __int16 *a4)
{
  WCHAR *v5; // rax
  __int64 v8; // rdx
  WCHAR v9; // cx
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // r9
  LSTATUS PackagePath_CurrentUser; // ecx
  unsigned __int16 *v13; // r9
  unsigned int PackagePath_LocalMachine; // eax
  const unsigned __int16 *v16; // r8
  struct HKEY__ v17; // [rsp+20h] [rbp-208h] BYREF
  WCHAR SourceString[232]; // [rsp+30h] [rbp-1F8h] BYREF

  v5 = SourceString;
  v8 = 231LL;
  while ( v8 != -2147483415 )
  {
    v9 = *(WCHAR *)((char *)v5
                  + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\R"
                             "epository\\Packages\\"
                  - (char *)SourceString);
    if ( !v9 )
      break;
    *v5++ = v9;
    if ( !--v8 )
    {
      --v5;
      break;
    }
  }
  *v5 = 0;
  v10 = RtlStringCchCatW(SourceString, 0xE7uLL, (const unsigned __int16 *)this);
  if ( v10 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v10);
  v17.unused = *(_DWORD *)a2;
  PackagePath_CurrentUser = ARI::GetPackagePath_CurrentUser(SourceString, (DWORD *)&v17, a3, v11);
  if ( PackagePath_CurrentUser == 2 )
  {
    PackagePath_LocalMachine = ARI::GetPackagePath_LocalMachine(SourceString, a2, (unsigned int *)a3, v13);
    return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)PackagePath_LocalMachine, (int)this, v16);
  }
  else
  {
    *(_DWORD *)a2 = v17.unused;
    return PackagePath_CurrentUser;
  }
}
