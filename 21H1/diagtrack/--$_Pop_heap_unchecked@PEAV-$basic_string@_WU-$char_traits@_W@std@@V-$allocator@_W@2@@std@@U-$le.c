/*
 * XREFs of ??$_Pop_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801D5470
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180098420 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x1801D5358 (--$_Pop_heap_hole_by_index@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 */

signed __int64 __fastcall std::_Pop_heap_unchecked<std::wstring *,std::less<void>>(__int64 a1, __int64 a2)
{
  signed __int64 result; // rax
  __int64 v4; // rdi
  __int128 v5; // xmm0
  _OWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( result >= 64 )
  {
    v4 = a2 - 32;
    v6[1] = *(_OWORD *)(a2 - 16);
    v5 = *(_OWORD *)(a2 - 32);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 7LL;
    v6[0] = v5;
    *(_WORD *)v4 = 0;
    std::wstring::operator=(a2 - 32, a1);
    std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(a1, 0LL, (v4 - a1) >> 5, v6);
    return std::wstring::_Tidy_deallocate((__int64)v6);
  }
  return result;
}
