/*
 * XREFs of ?GetPackageOriginFromRegistry@Common@@YAJPEBGPEAW4PackageOrigin@@@Z @ 0x18001B8E0
 * Callers:
 *     GetStagedPackageOrigin @ 0x18001B880 (GetStagedPackageOrigin.c)
 * Callees:
 *     IsSideloadingEnabled @ 0x180006030 (IsSideloadingEnabled.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z @ 0x18001B9A0 (-GetPackageSignatureOriginFromRegistry@Common@@YAJPEBGPEAW4_tagWS_APPX_SIGNATURE_ORIGIN@@@Z.c)
 *     IsDeveloperModeEnabled @ 0x18005FAB0 (IsDeveloperModeEnabled.c)
 */

__int64 __fastcall Common::GetPackageOriginFromRegistry(Common *this, unsigned __int16 *a2, enum PackageOrigin *a3)
{
  int PackageSignatureOriginFromRegistry; // ebx
  __int64 v6; // rdx
  signed int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  int v10; // [rsp+40h] [rbp+20h] BYREF
  int v11; // [rsp+48h] [rbp+28h] BYREF

  v10 = 0;
  PackageSignatureOriginFromRegistry = Common::GetPackageSignatureOriginFromRegistry(
                                         this,
                                         (const unsigned __int16 *)&v10,
                                         (enum _tagWS_APPX_SIGNATURE_ORIGIN *)a3);
  if ( PackageSignatureOriginFromRegistry < 0 )
  {
    v6 = 168LL;
    goto LABEL_12;
  }
  switch ( v10 )
  {
    case 0:
      v11 = 0;
      v7 = IsDeveloperModeEnabled(&v11);
      PackageSignatureOriginFromRegistry = v7;
      if ( v7 >= 0 )
      {
        if ( v11 )
          *(_DWORD *)a2 = 4;
        goto LABEL_7;
      }
      v8 = 119LL;
      goto LABEL_26;
    case 1:
      v11 = 0;
      v7 = IsDeveloperModeEnabled(&v11);
      PackageSignatureOriginFromRegistry = v7;
      if ( v7 < 0 )
      {
        v8 = 129LL;
      }
      else
      {
        if ( v11 )
        {
          *(_DWORD *)a2 = 5;
          goto LABEL_7;
        }
        v11 = 0;
        v7 = IsSideloadingEnabled(&v11);
        PackageSignatureOriginFromRegistry = v7;
        if ( v7 >= 0 )
        {
          if ( !v11 )
            goto LABEL_7;
          goto LABEL_18;
        }
        v8 = 137LL;
      }
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_8;
    case 2:
      *(_DWORD *)a2 = 3;
      goto LABEL_7;
  }
  if ( v10 != 3 )
  {
    if ( v10 != 4 )
      goto LABEL_7;
LABEL_18:
    *(_DWORD *)a2 = 6;
    goto LABEL_7;
  }
  *(_DWORD *)a2 = 2;
LABEL_7:
  PackageSignatureOriginFromRegistry = 0;
LABEL_8:
  if ( PackageSignatureOriginFromRegistry >= 0 )
    return 0LL;
  v6 = 171LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\appmodel\\common\\signatureorigins.cpp",
    (const char *)(unsigned int)PackageSignatureOriginFromRegistry);
  return (unsigned int)PackageSignatureOriginFromRegistry;
}
