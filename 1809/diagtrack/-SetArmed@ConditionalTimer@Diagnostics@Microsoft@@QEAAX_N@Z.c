/*
 * XREFs of ?SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800D2C58
 * Callers:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18005CC20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CC20.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::SetArmed(
        Microsoft::Diagnostics::ConditionalTimer *this,
        char a2)
{
  void **v2; // rax
  _FILETIME v3; // rcx
  void *Src[4]; // [rsp+28h] [rbp-30h] BYREF

  *((_BYTE *)this + 64) = a2;
  if ( a2 )
  {
    v2 = std::operator+<wchar_t>(Src, L"TimerArmed: ", (_QWORD *)this + 1);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v3, (__int64)v2, (__int64)&unk_1803449E0);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
}
