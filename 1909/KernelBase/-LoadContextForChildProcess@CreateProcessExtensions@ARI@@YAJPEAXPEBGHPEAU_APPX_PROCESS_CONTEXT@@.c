/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005DEF4
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005F028 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800241F8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180024378 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180024440 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x180024C08 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180026968 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     DeepCopyString @ 0x18005E7EC (DeepCopyString.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800606B0 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18006071C (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DF150 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800DF754 (-Verify@_GLOBALIZATION@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800DF774 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800E0C84 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800E1C28 (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800E1CD0 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        const wchar_t *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  unsigned __int16 *v5; // rdx
  unsigned int *v6; // rsi
  int v7; // r12d
  int v8; // eax
  int v9; // edi
  ARI *v10; // r15
  signed int v11; // eax
  void *v12; // rdx
  int v13; // r8d
  int v14; // eax
  int v15; // r11d
  _DWORD *v16; // rax
  unsigned int i; // ecx
  char *v18; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v20; // r10
  __int64 v21; // r10
  int v22; // r11d
  _DWORD *v23; // rcx
  unsigned int j; // eax
  unsigned int *v25; // r11
  unsigned int *v26; // rcx
  unsigned int k; // eax
  wchar_t *v28; // r12
  unsigned __int64 v29; // r9
  int v30; // r8d
  bool v31; // zf
  unsigned int v32; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v33; // r11
  __int64 v34; // r11
  unsigned int v35; // eax
  int v36; // eax
  void *v38; // rdx
  unsigned int v39; // [rsp+20h] [rbp-F8h]
  unsigned __int16 *v40; // [rsp+28h] [rbp-F0h]
  unsigned __int16 *v41; // [rsp+28h] [rbp-F0h]
  void *v42; // [rsp+30h] [rbp-E8h]
  unsigned int v43; // [rsp+38h] [rbp-E0h]
  unsigned int v44; // [rsp+3Ch] [rbp-DCh]
  ARI *v45; // [rsp+40h] [rbp-D8h] BYREF
  int v46; // [rsp+48h] [rbp-D0h]
  unsigned int *v47; // [rsp+50h] [rbp-C8h]
  ARI::DependencyMiniRepository::_HEADER *v48; // [rsp+58h] [rbp-C0h] BYREF
  unsigned __int16 v49[4]; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v50; // [rsp+68h] [rbp-B0h]
  HANDLE hObject; // [rsp+70h] [rbp-A8h] BYREF
  PVOID P; // [rsp+78h] [rbp-A0h]
  PVOID v53; // [rsp+80h] [rbp-98h]
  unsigned int *v54; // [rsp+88h] [rbp-90h]
  _DWORD *v55; // [rsp+90h] [rbp-88h]
  unsigned int *v56; // [rsp+98h] [rbp-80h]
  _DWORD *v57; // [rsp+A0h] [rbp-78h]
  unsigned int *v58; // [rsp+A8h] [rbp-70h]
  unsigned __int16 *v59; // [rsp+B0h] [rbp-68h]
  __int64 v60; // [rsp+B8h] [rbp-60h]
  unsigned int *v61; // [rsp+C0h] [rbp-58h]
  __int64 v62; // [rsp+C8h] [rbp-50h]
  unsigned int *v63; // [rsp+D0h] [rbp-48h]
  wchar_t *v64; // [rsp+D8h] [rbp-40h]
  unsigned int *v65; // [rsp+E0h] [rbp-38h]

  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 96) = 0LL;
  *(_QWORD *)(a4 + 64) = 0LL;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 80) = 0LL;
  v5 = *(unsigned __int16 **)(a4 + 32);
  v59 = v5;
  v45 = 0LL;
  hObject = (HANDLE)-1LL;
  v6 = 0LL;
  v48 = 0LL;
  P = 0LL;
  v53 = 0LL;
  LOBYTE(v7) = 0;
  LODWORD(v47) = 0;
  v46 = 0;
  if ( (_DWORD)a3 )
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)7,
           (__int64)L"machine",
           v5,
           (unsigned __int16 *)&v45);
  else
    v8 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           this,
           v5,
           (const unsigned __int16 *)&v45,
           (unsigned __int16 **)a4);
  v9 = v8;
  v10 = v45;
  if ( v8 < 0 )
    goto LABEL_53;
  v11 = ARI::DependencyMiniRepository::Open((WCHAR *)v45, v49, (unsigned __int16 **)&v48, &hObject);
  v9 = v11;
  if ( v11 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMROpenFailed(v10, (const unsigned __int16 *)(unsigned int)v11, v13);
    v6 = (unsigned int *)v48;
    goto LABEL_53;
  }
  v6 = (unsigned int *)v48;
  ARI::Free(v10, v12);
  v10 = 0LL;
  v45 = 0LL;
  v14 = ARI::DependencyMiniRepository::_HEADER::Verify(
          (ARI::DependencyMiniRepository::_HEADER *)v6,
          *(unsigned __int64 *)v49);
  v9 = v14;
  LODWORD(v42) = v14;
  if ( v14 < 0 )
  {
    v41 = (unsigned __int16 *)v6;
    v39 = 944329281;
    v29 = 0LL;
LABEL_33:
    v30 = v15;
    goto LABEL_35;
  }
  v56 = v6 + 4;
  v54 = v6;
  v14 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v6 + 4), v15 - 16);
  v9 = v14;
  LODWORD(v42) = v14;
  if ( v14 < 0 )
  {
    *(_QWORD *)v49 = v6 + 4;
    v47 = v6;
    v41 = (unsigned __int16 *)v6;
    v39 = 943935316;
    v29 = 16LL;
    goto LABEL_33;
  }
  v16 = v6 + 7;
  v54 = v6 + 7;
  for ( i = 0; ; ++i )
  {
    v50 = i;
    v57 = v16;
    if ( i >= v6[6] )
      break;
    if ( *v16 == 1347701825 )
    {
      HIDWORD(v42) = i;
      v18 = (char *)v6 + (unsigned int)v16[1];
      goto LABEL_12;
    }
    v16 += 2;
  }
  v18 = 0LL;
LABEL_12:
  if ( !v18 )
  {
    ARI::DependencyMiniRepository::LogDMRSectionNotFound(
      0LL,
      (const unsigned __int16 *)0x50544C41,
      v15,
      0x50544C41uLL,
      (unsigned __int16 *)v6,
      v40);
    goto LABEL_53;
  }
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
                              HIDWORD(v42),
                              v6[2]);
  v14 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v20, AccessibleBytesForEntry);
  v9 = v14;
  LODWORD(v42) = v14;
  if ( v14 < 0 )
  {
    v60 = v21;
    v61 = v6;
    v41 = (unsigned __int16 *)v6;
    v39 = 1347701825;
    v29 = (unsigned int)(v21 - (_DWORD)v6);
    v30 = v22;
    goto LABEL_35;
  }
  v9 = DeepCopyString((unsigned __int16 *)(v21 + 8));
  if ( v9 < 0 )
    goto LABEL_53;
  v23 = v6 + 7;
  for ( j = 0; ; ++j )
  {
    v43 = j;
    v55 = v23;
    if ( j >= v6[6] )
    {
      v25 = 0LL;
      goto LABEL_20;
    }
    if ( *v23 == 1279542354 )
      break;
LABEL_18:
    v23 += 2;
  }
  v56 = (unsigned int *)((char *)v6 + (unsigned int)v23[1]);
  v31 = _wcsicmp(a2, (const wchar_t *)v56 + ((unsigned __int64)v56[3] >> 1) + 10) == 0;
  j = v43;
  if ( !v31 )
  {
    v23 = v55;
    goto LABEL_18;
  }
  HIDWORD(v42) = v43;
  v25 = v56;
LABEL_20:
  if ( v25 )
  {
    v32 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
            HIDWORD(v42),
            v6[2]);
    v14 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v33, v32);
    v9 = v14;
    LODWORD(v42) = v14;
    if ( v14 >= 0 )
    {
      v9 = DeepCopyString((unsigned __int16 *)(v34 + 20));
      if ( v9 < 0 )
        goto LABEL_53;
      goto LABEL_21;
    }
    v62 = v34;
    v63 = v6;
    v41 = (unsigned __int16 *)v6;
    v39 = 1279542354;
    v29 = (unsigned int)(v34 - (_DWORD)v6);
    v30 = *(_DWORD *)v49;
LABEL_35:
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      0LL,
      (const unsigned __int16 *)(unsigned int)v14,
      v30,
      v29,
      v39,
      v41,
      v42);
    goto LABEL_53;
  }
LABEL_21:
  v26 = v6 + 7;
  for ( k = 0; ; ++k )
  {
    v44 = k;
    v58 = v26;
    if ( k >= v6[6] )
    {
      v28 = 0LL;
      goto LABEL_26;
    }
    if ( *v26 == 1112493127 )
      break;
LABEL_24:
    v26 += 2;
    v54 = v26;
  }
  v28 = (wchar_t *)((char *)v6 + v26[1]);
  v31 = _wcsicmp(a2, v28 + 10) == 0;
  k = v44;
  if ( !v31 )
  {
    v26 = v54;
    goto LABEL_24;
  }
  HIDWORD(v42) = v44;
LABEL_26:
  if ( v28 )
  {
    v35 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)(v6 + 4),
            HIDWORD(v42),
            v6[2]);
    v36 = ARI::DependencyMiniRepository::_GLOBALIZATION::Verify(
            (ARI::DependencyMiniRepository::_GLOBALIZATION *)v28,
            v35);
    v9 = v36;
    LODWORD(v42) = v36;
    if ( v36 < 0 )
    {
      v64 = v28;
      v65 = v6;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        0LL,
        (const unsigned __int16 *)(unsigned int)v36,
        *(int *)v49,
        (unsigned int)((_DWORD)v28 - (_DWORD)v6),
        0x424F4C47u,
        (unsigned __int16 *)v6,
        v42);
      goto LABEL_27;
    }
    v31 = (v28[4] & 1) == 0;
    v7 = (int)v47;
    if ( !v31 )
      v7 = 1;
    v46 = v7;
  }
  else
  {
LABEL_27:
    LOBYTE(v7) = (_BYTE)v47;
  }
LABEL_53:
  if ( v9 < 0 )
  {
    if ( v6 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    Common::GlobalHeap::Free(P);
    Common::GlobalHeap::Free(v53);
    ARI::Free(v10, v38);
  }
  else
  {
    *(_QWORD *)(a4 + 96) = v53;
    *(_QWORD *)(a4 + 16) = P;
    *(_QWORD *)(a4 + 64) = hObject;
    *(_QWORD *)(a4 + 72) = v6;
    *(_QWORD *)(a4 + 80) = 0LL;
    *(_BYTE *)(a4 + 88) &= ~2u;
    *(_BYTE *)(a4 + 88) |= 2 * (v7 & 1);
  }
  return (unsigned int)v9;
}
