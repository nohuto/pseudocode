/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b08eddab7d6b0071f40b463fa6adb99c___ @ 0x180072CA0
 * Callers:
 *     ?Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180073574 (-Expire@SchemaRequestManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::Diagnostics::SignatureRequest_______lambda_b08eddab7d6b0071f40b463fa6adb99c___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 i; // rsi
  __int64 j; // r14
  _QWORD *result; // rax

  for ( i = a2; i != a3; i += 56LL )
  {
    if ( *a4 > *(_QWORD *)(i + 40) )
      break;
  }
  if ( i != a3 )
  {
    for ( j = i + 56; j != a3; j += 56LL )
    {
      if ( *a4 <= *(_QWORD *)(j + 40) )
      {
        *(_BYTE *)i = *(_BYTE *)j;
        std::wstring::operator=((_OWORD *)(i + 8), j + 8);
        *(_QWORD *)(i + 40) = *(_QWORD *)(j + 40);
        *(_BYTE *)(i + 48) = *(_BYTE *)(j + 48);
        i += 56LL;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
