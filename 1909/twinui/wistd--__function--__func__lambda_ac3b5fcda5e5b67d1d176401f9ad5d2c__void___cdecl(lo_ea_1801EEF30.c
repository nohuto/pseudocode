/*
 * XREFs of wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::__clone @ 0x1801EEF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail____::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_180479FA8;
  a2[1] = *(_QWORD *)(a1 + 8);
  a2[2] = *(_QWORD *)(a1 + 16);
  return Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a2 + 2);
}
