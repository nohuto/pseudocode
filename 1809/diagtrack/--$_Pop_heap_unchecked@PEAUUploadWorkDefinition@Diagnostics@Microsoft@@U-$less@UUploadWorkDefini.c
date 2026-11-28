/*
 * XREFs of ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18006A924
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18006D58C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@00$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18006A8B4 (--$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUpload.c)
 */

unsigned __int64 __fastcall std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        _BYTE *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = a2 - (_QWORD)a1;
  result = (unsigned __int64)((unsigned __int128)(v3 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v3 / 40 >= 2 )
  {
    v5 = *(_OWORD *)(a2 - 32);
    v7[0] = *(_BYTE *)(a2 - 40);
    v6 = *(_OWORD *)(a2 - 16);
    v7[1] = *(_BYTE *)(a2 - 39);
    *(_QWORD *)(a2 - 16) = 0LL;
    *(_QWORD *)(a2 - 8) = 7LL;
    *(_WORD *)(a2 - 32) = 0;
    v8[0] = v5;
    v8[1] = v6;
    std::_Pop_heap_hole_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      a1,
      a2 - 40,
      a2 - 40,
      (__int64)v7);
    return std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return result;
}
