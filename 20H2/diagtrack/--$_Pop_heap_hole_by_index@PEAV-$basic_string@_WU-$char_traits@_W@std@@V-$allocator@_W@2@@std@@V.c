/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_J1$$QEAV10@U?$less@X@0@@Z @ 0x1801D4AF4
 * Callers:
 *     ??$_Make_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801D4A34 (--$_Make_heap_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??$_Pop_heap_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0U?$less@X@0@@Z @ 0x1801D4C0C (--$_Pop_heap_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$le.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18007F110 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // r13
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 i; // rbx
  __int64 v12; // rbx
  __int64 v13; // r8

  v4 = a3 - 1;
  v7 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v7; v8 = i )
  {
    i = ((unsigned __int8)std::operator<<wchar_t>(
                            (char *)(a1 + 32 * (2 * i + 2)),
                            (_QWORD *)(a1 + 32 * (2 * i + 2) - 32)) ^ 1LL)
      + 1
      + 2 * i;
    std::wstring::operator=(a1 + 32 * v8, a1 + 32 * i);
  }
  if ( i == v7 && (a3 & 1) == 0 )
  {
    std::wstring::operator=(a1 + 32 * v8, 32 * a3 + a1 - 32);
    v8 = v4;
  }
  if ( a2 < v8 )
  {
    do
    {
      v12 = (v8 - 1) >> 1;
      if ( !(unsigned __int8)std::operator<<wchar_t>((char *)(a1 + 32 * v12), a4) )
        break;
      std::wstring::operator=(a1 + 32 * v8, v13);
      v8 = (v8 - 1) >> 1;
    }
    while ( a2 < v12 );
  }
  return std::wstring::operator=(a1 + 32 * v8, (__int64)a4);
}
