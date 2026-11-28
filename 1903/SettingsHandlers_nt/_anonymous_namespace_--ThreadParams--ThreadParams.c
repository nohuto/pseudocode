/*
 * XREFs of _anonymous_namespace_::ThreadParams::ThreadParams @ 0x180044DD8
 * Callers:
 *     ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180044E80 (-SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AED04 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ThreadParams::ThreadParams(__int64 a1, void **a2, __int64 *a3)
{
  __int64 *v6; // r9
  __int64 v7; // r8
  std::_Ref_count_base *v8; // rcx

  std::wstring::wstring(a1, a2);
  v6 = (__int64 *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (__int64 *)(a1 + 32) != a3 )
  {
    *(_QWORD *)(a1 + 40) = a3[1];
    a3[1] = 0LL;
    v7 = *v6;
    *v6 = *a3;
    *a3 = v7;
  }
  std::wstring::~wstring(a2);
  v8 = (std::_Ref_count_base *)a3[1];
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return a1;
}
