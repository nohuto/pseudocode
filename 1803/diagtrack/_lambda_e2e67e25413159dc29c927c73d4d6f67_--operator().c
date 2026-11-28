/*
 * XREFs of _lambda_e2e67e25413159dc29c927c73d4d6f67_::operator() @ 0x18004D26C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e2e67e25413159dc29c927c73d4d6f67__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_unsigned_long_void_____ptr64_unsigned_long_::_Do_call @ 0x1800507C0 (std--_Func_impl_no_alloc__lambda_e2e67e25413159dc29c927c73d4d6f67__bool_std--basic__ea_1800507C0.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAK@Z @ 0x18004B798 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAK@-$_Tree@V-$_Tma.c)
 */

char __fastcall lambda_e2e67e25413159dc29c927c73d4d6f67_::operator()(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        int *a5,
        int a6)
{
  const WCHAR *v8; // rax
  UINT32 cData; // r10d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v13; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-38h] BYREF
  int *v17; // [rsp+80h] [rbp-28h]
  UINT32 v18; // [rsp+88h] [rbp-20h]
  int v19; // [rsp+8Ch] [rbp-1Ch]

  if ( a4 != 4 || a6 != 4 )
    return 0;
  v13 = *a5;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20000) != 0 && (qword_1802D0108 & 0x20000) == qword_1802D0108 )
  {
    v8 = (const WCHAR *)std::wstring::c_str(a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
    v19 = 0;
    v17 = &v13;
    v18 = cData;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A9DA, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::emplace<std::wstring const &,unsigned long &>(
    *a1,
    (__int64)v14,
    (__int64)a3,
    &v13);
  return 1;
}
