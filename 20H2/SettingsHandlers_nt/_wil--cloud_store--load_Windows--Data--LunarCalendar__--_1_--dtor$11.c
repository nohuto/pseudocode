/*
 * XREFs of _wil::cloud_store::load_Windows::Data::LunarCalendar__::_1_::dtor$11 @ 0x18024D81E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ @ 0x1800E5EE8 (--1-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::load_Windows::Data::LunarCalendar__::_1_::dtor_11(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 0x20;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~0x20u;
    return wil::cloud_store_data<Windows::Data::LunarCalendar>::~cloud_store_data<Windows::Data::LunarCalendar>(*(_QWORD *)(a2 + 120));
  }
  return result;
}
