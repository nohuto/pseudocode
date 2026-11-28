/*
 * XREFs of _wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor$4 @ 0x180062311
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801FE53C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_a4579627ac315ff067230bfe273c9539____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 4;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    return wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(*(_QWORD *)(a2 + 72));
  }
  return result;
}
