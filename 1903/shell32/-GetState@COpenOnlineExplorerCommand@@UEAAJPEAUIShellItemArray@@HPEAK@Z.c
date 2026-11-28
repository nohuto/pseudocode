/*
 * XREFs of ?GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001F1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@@SA_NXZ @ 0x18001F240 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri@@@wil@.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800AD710 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800E7A28 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall COpenOnlineExplorerCommand::GetState(
        COpenOnlineExplorerCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  struct wil::details::IFunctorHost *v5; // r8
  char *v6; // [rsp+20h] [rbp-29h] BYREF
  struct IShellItemArray **v7; // [rsp+28h] [rbp-21h]
  unsigned int **v8; // [rsp+30h] [rbp-19h]
  struct DiagnosticsInfo v9; // [rsp+38h] [rbp-11h] BYREF
  const char *v10; // [rsp+40h] [rbp-9h]
  __int64 v11; // [rsp+48h] [rbp-1h]
  __int16 v12; // [rsp+50h] [rbp+7h]
  unsigned int *v13; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v14[2]; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v15[8]; // [rsp+70h] [rbp+27h] BYREF
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+A8h] [rbp+5Fh]
  struct IShellItemArray *v19; // [rsp+B8h] [rbp+6Fh] BYREF

  v19 = a2;
  v13 = a4;
  v6 = (char *)this - 16;
  v7 = &v19;
  v8 = &v13;
  v11 = 0LL;
  v9 = retaddr;
  v10 = "shell\\shell32\\uitasks.cpp";
  v12 = 6416;
  *a4 = 2;
  if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudFileContentUri>::__private_IsEnabled)(
                          this,
                          a2,
                          a3,
                          a4,
                          v6,
                          v7,
                          v8,
                          v9) )
  {
    v14[0] = &off_180589AF8;
    v14[1] = &v6;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v15, 0x126932Eu, &v9);
    wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v15, v5);
    if ( v16 )
      *(_DWORD *)(v16 + 16) = v17;
  }
  return 0LL;
}
