/*
 * XREFs of wil::details::RunFeatureDispatch__lambda_5a16b0dbe4b157ea06e82f70241049ce__&_ @ 0x1800DB8FC
 * Callers:
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800DB610 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180052100 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800DB978 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details::RunFeatureDispatch__lambda_5a16b0dbe4b157ea06e82f70241049ce____(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3)
{
  struct wil::details::IFunctorHost *v3; // r8
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+54h] [rbp-24h]

  v6[1] = a3;
  v6[0] = &off_180586A88;
  v6[2] = &v5;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v7, 0x9EA665u, a2);
  wil::details::RunFunctor((wil::details *)v6, (struct wil::details::IFunctor *)v7, v3);
  result = v5;
  if ( v8 )
    *(_DWORD *)(v8 + 16) = v9;
  return result;
}
