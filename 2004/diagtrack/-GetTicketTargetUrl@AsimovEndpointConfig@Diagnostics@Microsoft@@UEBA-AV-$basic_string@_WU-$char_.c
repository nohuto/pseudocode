/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800E5580
 * Callers:
 *     ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800E5090 (-UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18010D434 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v3; // rbx
  std::_Mutex_base *v6; // rbp
  __int64 v7; // r10
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+28h] [rbp-30h]
  _QWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-18h] BYREF

  v3 = a3;
  v6 = (std::_Mutex_base *)(a1 + 8);
  v11 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v12 = 1;
  v7 = *(_QWORD *)(a1 + 152);
  if ( !v7 )
  {
    std::wstring::wstring((__int64)a2, (__int64)&unk_180380948);
LABEL_7:
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v11);
    return a2;
  }
  if ( !(_BYTE)v3 && *(_BYTE *)(a1 + 193) )
  {
    v14 = *(_OWORD *)&Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion;
    v9 = (_QWORD *)(a1 + 160);
    v10 = *(_QWORD *)(a1 + 176);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v13[0] = v9;
    v13[1] = v10;
    if ( (unsigned __int8)std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(v13, &v14) )
    {
      std::wstring::wstring(a2, (__m128i *)&Microsoft::Diagnostics::EnterpriseData::k_defaultAadDeviceTokenResourceId);
      goto LABEL_7;
    }
  }
  std::wstring::wstring((__int64)a2, v7 + 8 * (v3 + 8 * v3 + 4));
  std::_Mutex_base::unlock(v6);
  return a2;
}
