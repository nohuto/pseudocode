/*
 * XREFs of ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D9990
 * Callers:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D94BC (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ?_Buy_raw@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_K@Z @ 0x18009EAE4 (-_Buy_raw@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@st.c)
 *     ??$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@PEAU234@00@Z @ 0x1800D9A0C (--$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<Microsoft::Diagnostics::XboxUser>::vector<Microsoft::Diagnostics::XboxUser>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (__int64)((unsigned __int128)((v4 - *a2) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    std::vector<std::pair<std::wstring,unsigned long>>::_Buy_raw(a1, (v5 >> 63) + v5);
    a1[1] = std::vector<Microsoft::Diagnostics::XboxUser>::_Ucopy<Microsoft::Diagnostics::XboxUser *>(
              a1,
              *a2,
              a2[1],
              *a1);
  }
  return a1;
}
