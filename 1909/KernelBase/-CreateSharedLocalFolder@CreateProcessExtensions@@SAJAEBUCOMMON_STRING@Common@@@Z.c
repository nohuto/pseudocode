/*
 * XREFs of ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800E748C
 * Callers:
 *     AppXPreCreationExtension @ 0x18005DD10 (AppXPreCreationExtension.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180021780 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007850C (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800E7758 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 */

int __fastcall CreateProcessExtensions::CreateSharedLocalFolder(const struct Common::COMMON_STRING *a1)
{
  WCHAR *v2; // rcx
  int v3; // edx
  signed int v4; // ebx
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
  unsigned __int64 v15; // rcx
  _WORD *i; // rax
  unsigned __int64 v17; // rdx
  bool *v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // r9
  const char *v21; // rdx
  __int16 v22; // ax
  bool *v23; // rax
  int v24; // eax
  unsigned __int64 v25; // r9
  int SharedLocalFolder; // eax
  unsigned __int16 v27; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v28[12]; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int v29[4]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v30[72]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v31[60]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  *(_DWORD *)&v28[4] = 65;
  *(_DWORD *)v28 = 0;
  LOBYTE(v27) = 0;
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
           &v28[4],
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
      (void *)0x2E9,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)(unsigned int)v4);
    return v4;
  }
  result = ARI::Internal::GetSystemMetadataPathForPackageFamily(v30, (unsigned __int16 *)v28, 0LL, v5);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024774 )
  {
    v8 = *(_DWORD *)v28;
    if ( !*(_DWORD *)v28 )
      return -2147024809;
    *(_DWORD *)&v28[8] = 0;
    *(_QWORD *)v28 = (unsigned int)(*(_DWORD *)v28 + 13);
    v9 = (unsigned int)(v8 + 13);
    v10 = 2 * v9;
    if ( !is_mul_ok(v9, 2uLL) )
      v10 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v10, (void **)&v28[4]);
    v12 = *(char **)&v28[4];
    if ( !*(_QWORD *)&v28[4] )
    {
      v4 = -2147024882;
LABEL_46:
      Common::GlobalHeap::Free(v12);
      return v4;
    }
    SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                           v30,
                                           (unsigned __int16 *)v28,
                                           *(unsigned __int16 **)&v28[4],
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
        goto LABEL_28;
      v15 = v9;
      for ( i = v12; v15; --v15 )
      {
        if ( !*i )
          break;
        ++i;
      }
      v4 = v15 == 0 ? 0x80070057 : 0;
      if ( v15 )
        v17 = v9 - v15;
      else
LABEL_28:
        v17 = 0LL;
      if ( v4 >= 0 )
      {
        v18 = (bool *)&v12[2 * v17];
        v19 = v9 - v17;
        if ( v9 != v17 )
        {
          v20 = 2147483646LL;
          v21 = (const char *)(L"\\SharedLocal" - (const char *)v18);
          do
          {
            if ( !v20 )
              break;
            v22 = *(_WORD *)&v18[(_QWORD)v21];
            if ( !v22 )
              break;
            *(_WORD *)v18 = v22;
            --v20;
            v18 += 2;
            --v19;
          }
          while ( v19 );
        }
        v23 = v18 - 2;
        if ( v19 )
          v23 = v18;
        *(_WORD *)v23 = 0;
        v4 = v19 == 0 ? 0x8007007A : 0;
        if ( v19 )
        {
          v24 = Common::DirectoryExists((Common *)v12, &v27, v18);
          v4 = v24;
          if ( v24 >= 0 )
          {
            if ( (_BYTE)v27 )
              goto LABEL_46;
            SharedLocalFolder = AppxCreateSharedLocalFolder(*((_QWORD *)a1 + 1));
            v4 = SharedLocalFolder;
            if ( SharedLocalFolder >= 0 )
              goto LABEL_46;
            v25 = (unsigned int)SharedLocalFolder;
            v14 = 769LL;
          }
          else
          {
            v25 = (unsigned int)v24;
            v14 = 764LL;
          }
          goto LABEL_45;
        }
      }
      v14 = 761LL;
    }
    else
    {
      v14 = 760LL;
    }
    v25 = (unsigned int)v4;
LABEL_45:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\createprocessextensions.cpp",
      (const char *)v25);
    goto LABEL_46;
  }
  return result;
}
