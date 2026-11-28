/*
 * XREFs of _lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ @ 0x1801E9690
 * Callers:
 *     wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___ @ 0x1801E95F0 (wil--run_when_complete_nothrow_IUnknown_Windows--Internal--ComposableShell--Tabs--TabThumbnail__.c)
 *     wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::__move @ 0x1801EEF60 (wistd--__function--__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(lo_ea_1801EEF60.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdx

  *a1 = *a2;
  v2 = a2 + 1;
  a1[1] = 0LL;
  if ( a1 + 1 != v2 )
  {
    a1[1] = *v2;
    *v2 = 0LL;
  }
  return a1;
}
