/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x180229DEC
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch$99 @ 0x18022856D (_std--vector_std--unique_ptr_Microsoft--Diagnostics--AsimovSyntheticEvent_std--default_delete_Mi.c)
 * Callees:
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Destroy(
        __int64 a1,
        void (__fastcall ****a2)(_QWORD, __int64),
        void (__fastcall ****a3)(_QWORD, __int64))
{
  void (__fastcall ****v4)(_QWORD, __int64); // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      if ( *v4 )
        std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(a1, *v4);
      ++v4;
    }
    while ( v4 != a3 );
  }
}
