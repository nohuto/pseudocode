/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x18013F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x18013DED0 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapSnapshotActionDef *,std::default_delete<Microsoft::Diagnostics::SnapSnapshotActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::SnapSnapshotActionDef> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
