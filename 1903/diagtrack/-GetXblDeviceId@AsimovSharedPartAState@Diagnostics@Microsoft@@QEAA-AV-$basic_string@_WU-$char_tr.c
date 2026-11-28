/*
 * XREFs of ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800525F8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180031790 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1800520D4 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=3
wchar_t *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId(__int64 a1, wchar_t *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // r8d
  char *v8; // rbp
  signed int DeviceId; // eax
  void *v10; // rdx
  wchar_t *v11; // rbx
  unsigned __int64 v12; // r8
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wchar_t *v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  v4 = (struct _Mtx_internal_imp_t *)(a1 + 6528);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 6528));
  if ( v5 )
    std::_Throw_C_error(v5);
  v8 = (char *)(a1 + 6616);
  if ( !*(_QWORD *)(a1 + 6632) )
  {
    v16 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId(&v16, v6, v7);
    v11 = v16;
    if ( DeviceId >= 0 )
    {
      if ( v16 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v16[v12] );
        std::wstring::assign(v8, v16, v12);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        627LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    }
    if ( v11 )
      wil::details::FreeProcessHeap((wil::details *)v11, v10);
  }
  std::wstring::wstring((__int64)a2);
  v13 = _Mtx_unlock(v4);
  if ( v13 )
    std::_Throw_C_error(v13);
  return a2;
}
