/*
 * XREFs of ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004EB50
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18004D51C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z @ 0x18004E5B8 (-GetDeviceId@XblAuthConfig@@SAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  char *v3; // rdi
  signed int DeviceId; // eax
  wil::details *v5; // rbx
  void *v6; // rdx
  unsigned __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil::details *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = (char *)(a1 + 6816);
  if ( !*(_QWORD *)(a1 + 6832) )
  {
    v10 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((unsigned __int16 **)&v10, a2, a3);
    v5 = v10;
    if ( DeviceId >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)v10 + v7) );
      std::wstring::assign(v3, v10, v7);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        592LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v5 )
      wil::details::FreeProcessHeap(v5, v6);
  }
  return v3;
}
