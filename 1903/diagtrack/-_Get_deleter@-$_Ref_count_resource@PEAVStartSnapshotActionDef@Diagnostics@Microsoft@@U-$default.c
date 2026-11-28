/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x1801655A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x180163818 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartSnapshotActionDef *,std::default_delete<Microsoft::Diagnostics::StartSnapshotActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::StartSnapshotActionDef> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
