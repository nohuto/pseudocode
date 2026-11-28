/*
 * XREFs of ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x1801145D4
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180112DF0 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@00$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18016AA54 (--$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUpload.c)
 */

void __fastcall std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v7[2]; // [rsp+38h] [rbp-30h] BYREF

  if ( (a2 - a1) / 40 >= 2 )
  {
    v3 = *(_OWORD *)(a2 - 32);
    v6[0] = *(_BYTE *)(a2 - 40);
    v4 = *(_OWORD *)(a2 - 16);
    v6[1] = *(_BYTE *)(a2 - 39);
    *(_QWORD *)(a2 - 16) = 0LL;
    *(_QWORD *)(a2 - 8) = 7LL;
    *(_WORD *)(a2 - 32) = 0;
    v7[0] = v3;
    v7[1] = v4;
    std::_Pop_heap_hole_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      a1,
      a2 - 40,
      a2 - 40,
      v6,
      a3);
    std::wstring::_Tidy_deallocate((char **)v7);
  }
}
