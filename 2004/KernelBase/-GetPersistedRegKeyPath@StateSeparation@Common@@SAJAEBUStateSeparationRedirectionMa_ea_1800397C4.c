/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800397C4
 * Callers:
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180039A68 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x18003C064 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F35C (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180041810 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 *     GetExtensionProgIds @ 0x180042560 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x180045B80 (ExtensionProgIdExists.c)
 *     GetPackageVolumeSisPath @ 0x18005E640 (GetPackageVolumeSisPath.c)
 *     RemoveExtensionProgIds @ 0x1800835F0 (RemoveExtensionProgIds.c)
 *     AddExtensionProgId @ 0x180085360 (AddExtensionProgId.c)
 *     GetExtensionRegPath @ 0x180085C04 (GetExtensionRegPath.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x180086864 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800E9030 (GetPackageFamilyNameFromProgId.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x1800393A8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x1800398FC (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003A1CC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        Common **a1,
        const unsigned __int16 **a2,
        unsigned __int64 a3,
        unsigned __int16 **a4)
{
  int PersistedRegKeyPath; // eax
  int v8; // edi
  int v9; // edi
  unsigned __int16 *v10; // rbx
  int v11; // eax
  unsigned __int64 v12; // rsi
  const unsigned __int16 *v13; // rdx
  int appended; // eax
  unsigned __int16 *v15; // rax
  PVOID v16; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  unsigned __int16 *v20; // [rsp+20h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+28h] [rbp-38h] BYREF
  int v22; // [rsp+38h] [rbp-28h]
  _QWORD v23[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v20 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(a1, (PRTL_SRWLOCK *)&v20);
  v8 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15F,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (int)v20);
    v10 = v20;
    goto LABEL_17;
  }
  v22 = 0;
  v9 = 0;
  v10 = v20;
  *(_OWORD *)P = 0LL;
  if ( !v20 )
    goto LABEL_5;
  v20 = 0LL;
  v11 = StringCchLengthW(v10, 0x3FFFFFFEuLL, (unsigned __int64 *)&v20);
  v8 = v11;
  if ( v11 >= 0 )
  {
    v9 = (int)v20;
LABEL_5:
    if ( P[1] )
      Common::GlobalHeap::Free(P[1]);
    LODWORD(P[0]) = v9;
    v22 = v9 + 1;
    v8 = 0;
    P[1] = v10;
    goto LABEL_8;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x130,
    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v11,
    (int)v20);
LABEL_8:
  if ( v8 < 0 )
  {
    v18 = (unsigned int)v8;
    v19 = 353LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)v18,
      (int)v20);
    v16 = P[1];
  }
  else
  {
    v10 = 0LL;
    v12 = 0LL;
    if ( a2 )
    {
      while ( v12 < a3 )
      {
        v13 = a2[v12];
        if ( !v13 )
          break;
        v23[1] = P;
        v23[0] = &Common::StringBufferBuilder::`vftable';
        v23[2] = P;
        appended = Common::PathHelpers::AppendPathSegment((struct Common::StringBufferBuilder *)v23, v13);
        v8 = appended;
        if ( appended < 0 )
        {
          v18 = (unsigned int)appended;
          v19 = 358LL;
          goto LABEL_22;
        }
        ++v12;
      }
    }
    v15 = (unsigned __int16 *)P[1];
    v16 = 0LL;
    LODWORD(P[0]) = 0;
    v22 = 0;
    v8 = 0;
    P[1] = 0LL;
    *a4 = v15;
  }
  if ( v16 )
    Common::GlobalHeap::Free(v16);
LABEL_17:
  Common::GlobalHeap::Free(v10);
  return (unsigned int)v8;
}
