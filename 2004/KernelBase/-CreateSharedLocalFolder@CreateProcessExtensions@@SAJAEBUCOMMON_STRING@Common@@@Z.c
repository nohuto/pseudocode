/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800F1AC0
 * Callers:
 *     AppXPreCreationExtension @ 0x18005B0D0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003E060 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005CD90 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800817C8 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800F1D90 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  WCHAR *v2; // rcx
  int v3; // edx
  int v4; // ebx
  unsigned __int16 *v5; // r9
  bool v6; // sf
  int result; // eax
  int v8; // esi
  int v9; // eax
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int16 *v12; // r9
  Common *v13; // r14
  signed int v14; // ebx
  __int64 v15; // rdx
  signed int SystemMetadataPathForPackageFamily; // eax
  unsigned __int64 v17; // rcx
  Common *i; // rax
  unsigned __int64 v19; // rdx
  bool *v20; // r8
  unsigned __int64 v21; // rcx
  __int64 v22; // r9
  signed __int64 v23; // rdx
  __int16 v24; // ax
  bool *v25; // rax
  int v26; // eax
  unsigned __int64 v27; // r9
  int SharedLocalFolder; // eax
  unsigned __int16 v29[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v30[12]; // [rsp+24h] [rbp-DCh] BYREF
  unsigned int v31[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v32[72]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v33[60]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  *(_DWORD *)&v30[4] = 65;
  *(_DWORD *)v30 = 0;
  LOBYTE(v29[0]) = 0;
  memset_0(v33, 0, sizeof(v33));
  v2 = (WCHAR *)*((_QWORD *)a1 + 1);
  v31[0] = 240;
  v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         v2,
         v3,
         v31,
         v33);
  if ( !v4 )
    v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)v33,
           &v30[4],
           v32);
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v6 = v4 < 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30E,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v4);
    return v4;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(v32, (unsigned __int16 *)v30, 0LL, v5);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  v8 = -2147024774;
  if ( result == -2147024774 )
  {
    v9 = *(_DWORD *)v30;
    if ( !*(_DWORD *)v30 )
      return -2147024809;
    *(_DWORD *)&v30[8] = 0;
    *(_QWORD *)v30 = (unsigned int)(*(_DWORD *)v30 + 13);
    v10 = (unsigned int)(v9 + 13);
    v11 = 2 * v10;
    if ( !is_mul_ok(v10, 2uLL) )
      v11 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v11, (void **)&v30[4]);
    v13 = *(Common **)&v30[4];
    if ( *(_QWORD *)&v30[4] )
    {
      SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                             v32,
                                             (unsigned __int16 *)v30,
                                             *(unsigned __int16 **)&v30[4],
                                             v12);
      v14 = SystemMetadataPathForPackageFamily;
      if ( SystemMetadataPathForPackageFamily > 0 )
        v14 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
      if ( v14 >= 0 )
      {
        v14 = 0;
        if ( v10 - 1 > 0x7FFFFFFE )
          v14 = -2147024809;
        if ( v14 < 0 )
          goto LABEL_28;
        v17 = v10;
        for ( i = v13; v17; --v17 )
        {
          if ( !*(_WORD *)i )
            break;
          i = (Common *)((char *)i + 2);
        }
        v14 = v17 == 0 ? 0x80070057 : 0;
        if ( v17 )
          v19 = v10 - v17;
        else
LABEL_28:
          v19 = 0LL;
        if ( v14 >= 0 )
        {
          v20 = (bool *)v13 + 2 * v19;
          v21 = v10 - v19;
          if ( v10 != v19 )
          {
            v22 = 2147483646LL;
            v23 = (char *)L"\\SharedLocal" - (char *)v20;
            do
            {
              if ( !v22 )
                break;
              v24 = *(_WORD *)&v20[v23];
              if ( !v24 )
                break;
              *(_WORD *)v20 = v24;
              --v22;
              v20 += 2;
              --v21;
            }
            while ( v21 );
          }
          v25 = v20 - 2;
          if ( v21 )
            v25 = v20;
          *(_WORD *)v25 = 0;
          v14 = v21 == 0 ? 0x8007007A : 0;
          if ( v21 )
          {
            v26 = Common::DirectoryExists(v13, v29, v20);
            v14 = v26;
            if ( v26 >= 0 )
            {
              if ( LOBYTE(v29[0]) )
                goto LABEL_46;
              SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
              v14 = SharedLocalFolder;
              if ( SharedLocalFolder >= 0 )
                goto LABEL_46;
              v27 = (unsigned int)SharedLocalFolder;
              v15 = 806LL;
            }
            else
            {
              v27 = (unsigned int)v26;
              v15 = 801LL;
            }
LABEL_45:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v15,
              (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
              (const char *)v27);
            v8 = v14;
LABEL_46:
            Common::GlobalHeap::Free(v13);
            return v8;
          }
        }
        v15 = 798LL;
      }
      else
      {
        v15 = 797LL;
      }
    }
    else
    {
      v14 = -2147024882;
      v15 = 795LL;
    }
    v27 = (unsigned int)v14;
    goto LABEL_45;
  }
  return result;
}
