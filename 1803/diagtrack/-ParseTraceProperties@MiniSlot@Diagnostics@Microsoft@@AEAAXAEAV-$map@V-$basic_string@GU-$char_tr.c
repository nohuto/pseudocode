/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014DA58
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014CF50 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009C7CC (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1800A025C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180116DAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, __int64 *a2)
{
  _UNKNOWN **v2; // rax
  unsigned __int64 *v4; // rdi
  unsigned __int64 *v5; // r14
  _QWORD *i; // rsi
  _UNKNOWN **v7; // rbx
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rbx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  unsigned __int64 *v15; // rcx
  _QWORD *v16; // rcx
  unsigned __int64 *v17; // rcx
  _QWORD *v18; // rcx
  unsigned __int64 *v19; // rcx
  const WCHAR *v21; // rax
  const WCHAR *v22; // rax
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  _QWORD v26[2]; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v27[3]; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-41h]
  __int64 v29[4]; // [rsp+68h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v31[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v32[16]; // [rsp+B8h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh] BYREF

  v2 = &retaddr;
  v26[1] = -2LL;
  v4 = *(unsigned __int64 **)(a1 + 864);
  v5 = *(unsigned __int64 **)(a1 + 872);
  if ( v4 != v5 )
  {
    for ( i = v4 + 4; *((_BYTE *)i + 32) == 1; i += 9 )
    {
LABEL_44:
      v4 += 9;
      if ( v4 == v5 )
        return (char)v2;
    }
    v2 = (_UNKNOWN **)std::wstring::find(i, L".", 0LL);
    v7 = v2;
    if ( v2 == (_UNKNOWN **)-1LL )
    {
      if ( (unsigned int)hProvider > 2 )
      {
        LOBYTE(v2) = (qword_1802D0100 & 0x240) != 0 && (qword_1802D0108 & 0x240) == qword_1802D0108;
        if ( (_BYTE)v2 )
        {
          v8 = (const WCHAR *)std::wstring::c_str(i);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v8);
          v9 = (const WCHAR *)std::wstring::c_str(v4);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v9);
          LOBYTE(v2) = TlgWrite(
                         (TraceLoggingHProvider)&hProvider,
                         &unk_1802357D6,
                         v10,
                         v11,
                         4u,
                         (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      goto LABEL_44;
    }
    std::wstring::substr(i, (__int64)v29, 0LL, (unsigned __int64)v2);
    Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v29);
    std::wstring::substr(i, (__int64)v27, (unsigned __int64)v7 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
      a2,
      v26,
      v29);
    v12 = v26[0];
    if ( v26[0] != *a2 )
    {
      v13 = v27;
      if ( v28 >= 8 )
        v13 = (_QWORD *)v27[0];
      if ( (unsigned int)_o__wcsicmp(v13, L"EncodedProfile") )
      {
        v14 = v27;
        if ( v28 >= 8 )
          v14 = (_QWORD *)v27[0];
        if ( (unsigned int)_o__wcsicmp(v14, L"MaxDurationFiletime") )
        {
          v16 = v27;
          if ( v28 >= 8 )
            v16 = (_QWORD *)v27[0];
          if ( (unsigned int)_o__wcsicmp(v16, L"IsExclusive") )
          {
            v18 = v27;
            if ( v28 >= 8 )
              v18 = (_QWORD *)v27[0];
            if ( (unsigned int)_o__wcsicmp(v18, L"IsAutoLogger") )
            {
              if ( (unsigned int)hProvider > 2
                && (qword_1802D0100 & 0x240) != 0
                && (qword_1802D0108 & 0x240) == qword_1802D0108 )
              {
                v21 = (const WCHAR *)std::wstring::c_str(i);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v21);
                v22 = (const WCHAR *)std::wstring::c_str(v4);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v22);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_180235833,
                  v23,
                  v24,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              goto LABEL_43;
            }
            v19 = v4;
            if ( *(i - 1) >= 8uLL )
              v19 = (unsigned __int64 *)*v4;
            *(_BYTE *)(v12 + 113) = _o__wcstoui64(v19, 0LL, 0LL) != 0;
          }
          else
          {
            v17 = v4;
            if ( *(i - 1) >= 8uLL )
              v17 = (unsigned __int64 *)*v4;
            *(_BYTE *)(v12 + 112) = _o__wcstoui64(v17, 0LL, 0LL) != 0;
          }
        }
        else
        {
          v15 = v4;
          if ( *(i - 1) >= 8uLL )
            v15 = (unsigned __int64 *)*v4;
          *(_QWORD *)(v12 + 104) = _o__wcstoui64(v15, 0LL, 0LL);
        }
      }
      else
      {
        std::wstring::operator=((char *)(v12 + 72), v4);
      }
      *((_BYTE *)i + 32) = 1;
    }
LABEL_43:
    std::wstring::_Tidy_deallocate((__int64)v27);
    LOBYTE(v2) = std::wstring::_Tidy_deallocate((__int64)v29);
    goto LABEL_44;
  }
  return (char)v2;
}
