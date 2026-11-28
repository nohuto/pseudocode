/*
 * XREFs of ?_Destroy@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0@Z @ 0x1800A8FC0
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::_Emplace_reallocate_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$66 @ 0x1800906EA (_std--vector_Microsoft--Diagnostics--UploadEndpointDef_std--allocator_Microsoft--Diagnostics--Up.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::wstring::_Tidy_deallocate(v4 + 80);
      std::wstring::_Tidy_deallocate(v4 + 32);
      result = std::wstring::_Tidy_deallocate(v4);
      v4 += 112LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
