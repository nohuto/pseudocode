/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180165320
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x180163818 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::GetMemoryInfoActionDef *,std::default_delete<Microsoft::Diagnostics::GetMemoryInfoActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::GetMemoryInfoActionDef> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
