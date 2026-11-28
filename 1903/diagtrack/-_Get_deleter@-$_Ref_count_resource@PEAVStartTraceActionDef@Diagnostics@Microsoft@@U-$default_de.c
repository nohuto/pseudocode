/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEAVStartTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180165620
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x180163818 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StartTraceActionDef>>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  if ( type_info::operator==(
         a2,
         (__int64)&std::default_delete<Microsoft::Diagnostics::StartTraceActionDef> `RTTI Type Descriptor') )
  {
    return a1 + 16;
  }
  else
  {
    return 0LL;
  }
}
