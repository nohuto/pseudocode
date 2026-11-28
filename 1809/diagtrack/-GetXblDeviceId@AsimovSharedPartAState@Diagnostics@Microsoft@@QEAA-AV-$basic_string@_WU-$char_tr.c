/*
 * XREFs of ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061884
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x18003A62C (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18006122C (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=3
wchar_t *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId(__int64 a1, wchar_t *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // r8d
  signed int DeviceId; // eax
  void *v9; // rdx
  wchar_t *v10; // rbx
  unsigned __int64 v11; // r8
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wchar_t *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 6520);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 6520));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( !*(_QWORD *)(a1 + 6624) )
  {
    v15 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId(&v15, v6, v7);
    v10 = v15;
    if ( DeviceId >= 0 )
    {
      if ( v15 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v15[v11] );
        std::wstring::assign((char *)(a1 + 6608), v15, v11);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        625LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v10 )
      wil::details::FreeProcessHeap((wil::details *)v10, v9);
  }
  std::wstring::wstring((__int64)a2);
  v12 = _Mtx_unlock(v4);
  if ( v12 )
    std::_Throw_C_error(v12);
  return a2;
}
