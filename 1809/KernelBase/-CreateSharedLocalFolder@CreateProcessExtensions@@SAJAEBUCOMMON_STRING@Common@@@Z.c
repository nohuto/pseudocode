/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800E9EDC
 * Callers:
 *     AppXPreCreationExtension @ 0x180044670 (AppXPreCreationExtension.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180017774 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800EA1A8 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  WCHAR *v2; // rcx
  int v3; // edx
  int v4; // ebx
  unsigned __int16 *v5; // r9
  bool v6; // sf
  int result; // eax
  int v8; // eax
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  unsigned __int16 *v11; // r9
  char *v12; // rsi
  signed int SystemMetadataPathForPackageFamily; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  _WORD *i; // rax
  bool *v17; // r8
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  __int16 v21; // ax
  char *v22; // rax
  int v23; // eax
  unsigned __int64 v24; // r9
  int SharedLocalFolder; // eax
  unsigned __int16 v26[2]; // [rsp+20h] [rbp-1C8h] BYREF
  unsigned __int16 v27[2]; // [rsp+24h] [rbp-1C4h] BYREF
  PVOID P; // [rsp+28h] [rbp-1C0h] BYREF
  unsigned int v29[4]; // [rsp+30h] [rbp-1B8h] BYREF
  WCHAR v30[72]; // [rsp+40h] [rbp-1A8h] BYREF
  _DWORD v31[60]; // [rsp+D0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  LODWORD(P) = 65;
  *(_DWORD *)v27 = 0;
  LOBYTE(v26[0]) = 0;
  memset_0(v31, 0, sizeof(v31));
  v2 = (WCHAR *)*((_QWORD *)a1 + 1);
  v29[0] = 240;
  v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         v2,
         v3,
         v29,
         v31);
  if ( !v4 )
    v4 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)v31,
           &P,
           v30);
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
    v6 = v4 < 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E9,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v4);
    return v4;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(v30, v27, 0LL, v5);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024774 )
  {
    v8 = *(_DWORD *)v27;
    if ( !*(_DWORD *)v27 )
      return -2147024809;
    *(_DWORD *)v27 += 13;
    v9 = (unsigned int)(v8 + 13);
    v10 = 2 * v9;
    P = 0LL;
    if ( !is_mul_ok(v9, 2uLL) )
      v10 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v10, &P);
    v12 = (char *)P;
    if ( !P )
    {
      v4 = -2147024882;
LABEL_47:
      Common::GlobalHeap::Free(v12);
      return v4;
    }
    SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                           v30,
                                           v27,
                                           (unsigned int *)P,
                                           v11);
    v4 = SystemMetadataPathForPackageFamily;
    if ( SystemMetadataPathForPackageFamily > 0 )
      v4 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
    if ( v4 >= 0 )
    {
      v4 = 0;
      if ( v9 - 1 > 0x7FFFFFFE )
        v4 = -2147024809;
      if ( v4 < 0 )
      {
        v17 = 0LL;
      }
      else
      {
        v15 = v9;
        for ( i = v12; v15; --v15 )
        {
          if ( !*i )
            break;
          ++i;
        }
        v4 = -2147024809;
        v17 = 0LL;
        if ( v15 )
        {
          v4 = 0;
          v17 = (bool *)(v9 - v15);
        }
      }
      if ( v4 >= 0 )
      {
        v18 = &v12[2 * (_QWORD)v17];
        v19 = v9 - (_QWORD)v17;
        if ( (bool *)v9 != v17 )
        {
          v20 = 2147483646LL;
          v17 = (bool *)(L"\\SharedLocal" - v18);
          do
          {
            if ( !v20 )
              break;
            v21 = *(_WORD *)&v18[(_QWORD)v17];
            if ( !v21 )
              break;
            *(_WORD *)v18 = v21;
            --v20;
            v18 += 2;
            --v19;
          }
          while ( v19 );
        }
        v22 = v18 - 2;
        v4 = -2147024774;
        if ( v19 )
        {
          v22 = v18;
          v4 = 0;
        }
        *(_WORD *)v22 = 0;
        if ( v19 )
        {
          v23 = Common::DirectoryExists((Common *)v12, v26, v17);
          v4 = v23;
          if ( v23 >= 0 )
          {
            if ( LOBYTE(v26[0]) )
              goto LABEL_47;
            SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
            v4 = SharedLocalFolder;
            if ( SharedLocalFolder >= 0 )
              goto LABEL_47;
            v24 = (unsigned int)SharedLocalFolder;
            v14 = 513LL;
          }
          else
          {
            v24 = (unsigned int)v23;
            v14 = 508LL;
          }
          goto LABEL_46;
        }
      }
      v14 = 505LL;
    }
    else
    {
      v14 = 504LL;
    }
    v24 = (unsigned int)v4;
LABEL_46:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v24);
    goto LABEL_47;
  }
  return result;
}
