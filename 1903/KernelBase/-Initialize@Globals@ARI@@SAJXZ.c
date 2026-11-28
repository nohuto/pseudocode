/*
 * XREFs of ?Initialize@Globals@ARI@@SAJXZ @ 0x180061A84
 * Callers:
 *     KernelBaseDllInitialize @ 0x180013E60 (KernelBaseDllInitialize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180024228 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x180024E04 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180026788 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18005FF5C (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ??1?$AutoPtrAriHeap@G@ARI@@QEAA@XZ @ 0x180061CD0 (--1-$AutoPtrAriHeap@G@ARI@@QEAA@XZ.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180061CE0 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ @ 0x180062D80 (--1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180090A20 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?FreeAndAddressOf@?$AutoPtr@G$1??$AutoPtrAriHeapDeallocate@G@ARI@@YAXPEAG@Z@Common@@QEAAPEAPEAGXZ @ 0x180090B04 (-FreeAndAddressOf@-$AutoPtr@G$1--$AutoPtrAriHeapDeallocate@G@ARI@@YAXPEAG@Z@Common@@QEAAPEAPEAGX.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

__int64 ARI::Globals::Initialize(void)
{
  struct _PEB *v0; // rax
  ARI::DependencyMiniRepository *v1; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  unsigned int *PackageDependencyData; // rcx
  BOOLEAN BitField; // al
  int v5; // eax
  unsigned int v6; // edi
  unsigned __int16 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int16 **v11; // r9
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int64 v14; // rdx
  bool v16[8]; // [rsp+48h] [rbp-C0h] BYREF
  ARI::DependencyMiniRepository *v17; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 AttributesPresent; // [rsp+58h] [rbp-B0h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+60h] [rbp-A8h] BYREF
  _PS_PKG_CLAIM v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v21[8]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v22[128]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v0 = NtCurrentPeb();
  v1 = 0LL;
  ProcessParameters = v0->ProcessParameters;
  v17 = 0LL;
  PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
  if ( PackageDependencyData )
  {
    v14 = PackageDependencyData[2];
    goto LABEL_26;
  }
  BitField = v0->BitField;
  if ( (BitField & 0x10) == 0
    || (BitField & 2) == 0
    && (AttributesPresent = 0LL,
        PkgClaim = 0LL,
        !RtlQueryPackageClaims((HANDLE)0xFFFFFFFFFFFFFFFCLL, 0LL, 0LL, 0LL, 0LL, 0LL, &PkgClaim, &AttributesPresent))
    && (AttributesPresent & 2) != 0
    && (PkgClaim.Flags & 0x404) == 0 )
  {
    v6 = 0;
    goto LABEL_27;
  }
  *(_OWORD *)&v20[0].Flags = 0LL;
  v5 = ARI::ProcessToken::AutoSysAppId::OpenProcessIfPackaged(
         (struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **)v20,
         (ARI::ProcessToken::SysAppId *)0xFFFFFFFFFFFFFFFFLL);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      v6 = (unsigned __int16)v5 | 0x80070000;
    goto LABEL_23;
  }
  v7 = *(unsigned __int16 **)(*(_QWORD *)&v20[1] + 32LL);
  v8 = *v7 >> 1;
  if ( (unsigned int)(v8 + 1) > 0x80 )
  {
    v6 = -2147024774;
    goto LABEL_23;
  }
  v9 = v8;
  memcpy_0(v22, *((const void **)v7 + 1), 2 * v8);
  v22[v9] = 0;
  v16[0] = 0;
  v10 = CheckBuiltInAccountUser(v16);
  v6 = v10;
  if ( v10 >= 0 )
  {
    if ( v16[0] )
    {
      v13 = (unsigned __int16 *)Common::AutoPtr<unsigned short,&void ARI::AutoPtrAriHeapDeallocate<unsigned short>(unsigned short *)>::FreeAndAddressOf(&v17);
      v10 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
              (ARI::DependencyMiniRepository *)7,
              (__int64)L"machine",
              v22,
              v13);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = 111LL;
        goto LABEL_20;
      }
    }
    else
    {
      v10 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v22, (const unsigned __int16 *)&v17, v11);
      v6 = v10;
      if ( v10 < 0 )
      {
        v12 = 115LL;
        goto LABEL_20;
      }
    }
    v10 = ARI::DependencyMiniRepository::Open(
            (WCHAR *)v17,
            v21,
            (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
            0LL);
    v6 = v10;
    if ( v10 < 0 )
    {
      v12 = 118LL;
      goto LABEL_20;
    }
    ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v20);
    PackageDependencyData = (unsigned int *)ProcessParameters->PackageDependencyData;
    v14 = *(_QWORD *)v21;
    v1 = v17;
LABEL_26:
    v6 = ARI::Globals::Initialize(
           (const struct ARI::DependencyMiniRepository::_HEADER *)PackageDependencyData,
           v14,
           (const unsigned __int16 *)v1);
    goto LABEL_27;
  }
  v12 = 105LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
    (const char *)(unsigned int)v10);
LABEL_23:
  ARI::ProcessToken::AutoSysAppId::~AutoSysAppId((ARI::ProcessToken::AutoSysAppId *)v20);
LABEL_27:
  ARI::AutoPtrAriHeap<unsigned short>::~AutoPtrAriHeap<unsigned short>(&v17);
  return v6;
}
