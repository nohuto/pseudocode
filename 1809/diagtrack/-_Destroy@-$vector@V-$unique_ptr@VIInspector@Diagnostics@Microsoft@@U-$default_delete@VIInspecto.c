/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x18022EF80
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::IInspector_std::default_delete_Microsoft::Diagnostics::IInspector______::_1_::catch$95 @ 0x18022BE25 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--IInspector_std--default_delete_Microsoft--D.c)
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1801B44D0 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>::_Destroy(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64),
        __int64 (__fastcall ****a3)(_QWORD, __int64))
{
  __int64 (__fastcall ****v4)(_QWORD, __int64); // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *v4 )
        result = std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(a1, *v4);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return result;
}
