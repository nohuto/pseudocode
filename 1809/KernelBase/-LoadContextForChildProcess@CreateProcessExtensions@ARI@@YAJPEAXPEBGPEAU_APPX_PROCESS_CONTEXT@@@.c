/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800432A8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800437E4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800173C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001A38C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001A50C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001FA6C (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     DeepCopyString @ 0x18004322C (DeepCopyString.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180043670 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800436B8 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DFFB4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800E05B8 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800E1A44 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800E29C8 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800E2A70 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int *v5; // rsi
  int v6; // edi
  ARI *v7; // r15
  signed int v8; // eax
  void *v9; // rdx
  int v10; // r8d
  int v11; // eax
  int v12; // r11d
  unsigned int *v13; // r13
  _DWORD *v14; // rax
  unsigned int i; // ecx
  char *v16; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v18; // r10
  __int64 v19; // r10
  int v20; // r11d
  unsigned int j; // eax
  char *v22; // r13
  unsigned int v23; // eax
  unsigned __int64 v24; // r9
  int v25; // r8d
  bool v26; // zf
  void *v28; // rdx
  unsigned int v29; // [rsp+20h] [rbp-C8h]
  unsigned __int16 *v30; // [rsp+28h] [rbp-C0h]
  unsigned __int16 *v31; // [rsp+28h] [rbp-C0h]
  void *v32; // [rsp+30h] [rbp-B8h]
  ARI *v33; // [rsp+38h] [rbp-B0h] BYREF
  ARI::DependencyMiniRepository::_HEADER *v34; // [rsp+40h] [rbp-A8h] BYREF
  unsigned int v35; // [rsp+48h] [rbp-A0h]
  HANDLE hObject; // [rsp+50h] [rbp-98h] BYREF
  PVOID P; // [rsp+58h] [rbp-90h] BYREF
  PVOID v38; // [rsp+60h] [rbp-88h] BYREF
  unsigned int *v39; // [rsp+68h] [rbp-80h]
  unsigned __int16 v40[4]; // [rsp+70h] [rbp-78h] BYREF
  _DWORD *v41; // [rsp+78h] [rbp-70h]
  unsigned int *v42; // [rsp+80h] [rbp-68h]
  void *v43; // [rsp+88h] [rbp-60h]
  unsigned int *v44; // [rsp+90h] [rbp-58h]
  unsigned int *v45; // [rsp+98h] [rbp-50h]
  __int64 v46; // [rsp+A0h] [rbp-48h]
  unsigned int *v47; // [rsp+A8h] [rbp-40h]
  char *v48; // [rsp+B0h] [rbp-38h]
  unsigned int *v49; // [rsp+B8h] [rbp-30h]
  unsigned int v51; // [rsp+108h] [rbp+20h]

  *((_QWORD *)a3 + 2) = 0LL;
  *((_QWORD *)a3 + 12) = 0LL;
  *((_QWORD *)a3 + 8) = 0LL;
  *((_QWORD *)a3 + 9) = 0LL;
  *((_QWORD *)a3 + 10) = 0LL;
  v43 = (void *)*((_QWORD *)a3 + 4);
  v33 = 0LL;
  hObject = (HANDLE)-1LL;
  v5 = 0LL;
  v34 = 0LL;
  P = 0LL;
  v38 = 0LL;
  v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(this, v43, (const unsigned __int16 *)&v33, a4);
  v7 = v33;
  if ( v6 < 0 )
    goto LABEL_33;
  v8 = ARI::DependencyMiniRepository::Open((WCHAR *)v33, v40, (unsigned __int16 **)&v34, &hObject);
  v6 = v8;
  if ( v8 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMROpenFailed(v7, (const unsigned __int16 *)(unsigned int)v8, v10);
    v5 = (unsigned int *)v34;
    goto LABEL_33;
  }
  v5 = (unsigned int *)v34;
  ARI::Free(v7, v9);
  v7 = 0LL;
  v33 = 0LL;
  v11 = ARI::DependencyMiniRepository::_HEADER::Verify(
          (ARI::DependencyMiniRepository::_HEADER *)v5,
          *(unsigned __int64 *)v40);
  v6 = v11;
  LODWORD(v32) = v11;
  if ( v11 < 0 )
  {
    v31 = (unsigned __int16 *)v5;
    v29 = 944329281;
    v24 = 0LL;
LABEL_24:
    v25 = v12;
LABEL_26:
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      0LL,
      (const unsigned __int16 *)(unsigned int)v11,
      v25,
      v24,
      v29,
      v31,
      v32);
    goto LABEL_33;
  }
  v39 = v5 + 4;
  v44 = v5;
  v11 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v5 + 4), v12 - 16);
  v6 = v11;
  LODWORD(v32) = v11;
  if ( v11 < 0 )
  {
    *(_QWORD *)v40 = v5 + 4;
    v45 = v5;
    v31 = (unsigned __int16 *)v5;
    v29 = 943935316;
    v24 = 16LL;
    goto LABEL_24;
  }
  v13 = v5 + 7;
  v39 = v5 + 7;
  v14 = v5 + 7;
  for ( i = 0; ; ++i )
  {
    v35 = i;
    v41 = v14;
    if ( i >= v5[6] )
      break;
    if ( *v14 == 1347701825 )
    {
      v51 = i;
      v16 = (char *)v5 + (unsigned int)v14[1];
      goto LABEL_10;
    }
    v14 += 2;
  }
  v16 = 0LL;
LABEL_10:
  if ( !v16 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)0x50544C41,
      v12,
      0x50544C41uLL,
      (unsigned __int16 *)v5,
      v30);
    goto LABEL_33;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
                              v51,
                              v5[2]);
  v11 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v18, AccessibleBytesForEntry);
  v6 = v11;
  LODWORD(v32) = v11;
  if ( v11 < 0 )
  {
    v46 = v19;
    v47 = v5;
    v31 = (unsigned __int16 *)v5;
    v29 = 1347701825;
    v24 = (unsigned int)(v19 - (_DWORD)v5);
    v25 = v20;
    goto LABEL_26;
  }
  v6 = DeepCopyString((char *)(v19 + 8), ((unsigned __int64)*(unsigned int *)(v19 + 4) - 8) >> 1, &P);
  if ( v6 < 0 )
    goto LABEL_33;
  for ( j = 0; ; ++j )
  {
    HIDWORD(v32) = j;
    v42 = v13;
    if ( j >= v5[6] )
    {
      v22 = 0LL;
      goto LABEL_18;
    }
    if ( *v13 == 1279542354 )
      break;
LABEL_16:
    v13 += 2;
    v39 = v13;
  }
  v22 = (char *)v5 + v13[1];
  v26 = _wcsicmp(a2, (const wchar_t *)&v22[2 * ((unsigned __int64)*((unsigned int *)v22 + 3) >> 1) + 20]) == 0;
  j = HIDWORD(v32);
  if ( !v26 )
  {
    v13 = v39;
    goto LABEL_16;
  }
  v51 = HIDWORD(v32);
LABEL_18:
  if ( v22 )
  {
    v23 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v5 + 4),
            v51,
            v5[2]);
    v11 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(
            (ARI::DependencyMiniRepository::_REDIRECTION_DLL *)v22,
            v23);
    v6 = v11;
    LODWORD(v32) = v11;
    if ( v11 < 0 )
    {
      v48 = v22;
      v49 = v5;
      v31 = (unsigned __int16 *)v5;
      v29 = 1279542354;
      v24 = (unsigned int)((_DWORD)v22 - (_DWORD)v5);
      v25 = *(_DWORD *)v40;
      goto LABEL_26;
    }
    v6 = DeepCopyString(v22 + 20, *((_DWORD *)v22 + 3) >> 1, &v38);
  }
LABEL_33:
  if ( v6 < 0 )
  {
    if ( v5 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(P);
    Common::GlobalHeap::Free(v38);
    ARI::Free(v7, v28);
  }
  else
  {
    *((_QWORD *)a3 + 12) = v38;
    *((_QWORD *)a3 + 2) = P;
    *((_QWORD *)a3 + 8) = hObject;
    *((_QWORD *)a3 + 9) = v5;
    *((_QWORD *)a3 + 10) = 0LL;
  }
  return (unsigned int)v6;
}
