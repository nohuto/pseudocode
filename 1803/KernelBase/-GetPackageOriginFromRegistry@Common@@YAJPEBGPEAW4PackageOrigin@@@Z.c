/*
 * XREFs of ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x180043470
 * Callers:
 *     GetStagedPackageOrigin @ 0x180043510 (GetStagedPackageOrigin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x180042CE8 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     IsDeveloperModeEnabled @ 0x180065B80 (IsDeveloperModeEnabled.c)
 *     IsSideloadingEnabled @ 0x1800DB310 (IsSideloadingEnabled.c)
 */

__int64 __fastcall Common::GetPackageOriginFromRegistry(
        Common *this,
        unsigned __int16 *a2,
        enum PackageOrigin *a3,
        unsigned int a4)
{
  int PackageSignatureOriginFromRegistry; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  int v11; // [rsp+40h] [rbp+20h] BYREF
  int v12; // [rsp+48h] [rbp+28h] BYREF

  v11 = 0;
  PackageSignatureOriginFromRegistry = Common::GetPackageSignatureOriginFromRegistry(
                                         this,
                                         (BYTE *)&v11,
                                         (enum _tagWS_APPX_SIGNATURE_ORIGIN *)a3,
                                         a4);
  if ( PackageSignatureOriginFromRegistry < 0 )
  {
    v7 = 187LL;
    goto LABEL_12;
  }
  switch ( v11 )
  {
    case 0:
      v12 = 0;
      v8 = IsDeveloperModeEnabled(&v12);
      PackageSignatureOriginFromRegistry = v8;
      if ( v8 >= 0 )
      {
        if ( v12 )
          *(_DWORD *)a2 = 4;
        goto LABEL_7;
      }
      v9 = 138LL;
      goto LABEL_26;
    case 1:
      v12 = 0;
      v8 = IsDeveloperModeEnabled(&v12);
      PackageSignatureOriginFromRegistry = v8;
      if ( v8 >= 0 )
      {
        if ( v12 )
        {
          *(_DWORD *)a2 = 5;
          goto LABEL_7;
        }
        v12 = 0;
        v8 = IsSideloadingEnabled(&v12);
        PackageSignatureOriginFromRegistry = v8;
        if ( v8 >= 0 )
        {
          if ( !v12 )
            goto LABEL_7;
          goto LABEL_15;
        }
        v9 = 156LL;
      }
      else
      {
        v9 = 148LL;
      }
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_8;
    case 2:
      *(_DWORD *)a2 = 3;
      goto LABEL_7;
  }
  if ( v11 != 3 )
  {
    if ( v11 != 4 )
      goto LABEL_7;
LABEL_15:
    *(_DWORD *)a2 = 6;
    goto LABEL_7;
  }
  *(_DWORD *)a2 = 2;
LABEL_7:
  PackageSignatureOriginFromRegistry = 0;
LABEL_8:
  if ( PackageSignatureOriginFromRegistry >= 0 )
    return 0LL;
  v7 = 190LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)PackageSignatureOriginFromRegistry);
  return (unsigned int)PackageSignatureOriginFromRegistry;
}
