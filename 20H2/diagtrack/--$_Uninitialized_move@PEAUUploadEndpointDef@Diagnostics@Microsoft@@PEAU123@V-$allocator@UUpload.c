/*
 * XREFs of ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801333A0
 * Callers:
 *     ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801331F8 (--$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@-$vector@UUploadEndpointDef@Di.c)
 * Callees:
 *     ??$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801333E4 (--$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allo.c)
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180133478 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 */

Microsoft::Diagnostics::UploadEndpointDef *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *,Microsoft::Diagnostics::UploadEndpointDef *,std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::UploadEndpointDef *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r10

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::construct<Microsoft::Diagnostics::UploadEndpointDef,Microsoft::Diagnostics::UploadEndpointDef>(
        a1,
        a3,
        v4);
      a3 = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)a3 + 112);
      v4 = v5 + 112;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(a3);
  return a3;
}
