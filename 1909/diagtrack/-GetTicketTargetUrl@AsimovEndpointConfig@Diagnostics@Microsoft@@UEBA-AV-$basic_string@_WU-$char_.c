/*
 * XREFs of ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800827A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(__int64 a1, __int64 a2, char a3)
{
  int v6; // eax
  char *v7; // rcx
  int v8; // eax
  int v9; // eax
  _Mtx_t v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( *(_QWORD *)(a1 + 152) )
  {
    if ( a3 || !*(_BYTE *)(a1 + 193) )
      goto LABEL_15;
    v7 = (char *)(a1 + 160);
    if ( *(_QWORD *)(a1 + 184) >= 8uLL )
      v7 = *(char **)(a1 + 160);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v7,
           *(_QWORD *)(a1 + 176),
           (char *)Microsoft::Diagnostics::AsimovEndpointConfig::k_sandboxRegion,
           7LL) )
    {
LABEL_15:
      std::wstring::wstring(a2);
      if ( v12 )
      {
        v9 = _Mtx_unlock(v11);
        if ( v9 )
          std::_Throw_C_error(v9);
      }
    }
    else
    {
      std::wstring::wstring(a2, (const void **)&Microsoft::Diagnostics::AsimovEndpointConfig::k_m365UploadTicketTarget);
      if ( v12 )
      {
        v8 = _Mtx_unlock(v11);
        if ( v8 )
          std::_Throw_C_error(v8);
      }
    }
  }
  else
  {
    std::wstring::wstring(a2);
    if ( v12 )
    {
      v6 = _Mtx_unlock(v11);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  return a2;
}
