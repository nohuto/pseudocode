/*
 * XREFs of _lambda_fa78a67bb14bf5a13bcba0d7108c72d6_::operator() @ 0x180018F44
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_fa78a67bb14bf5a13bcba0d7108c72d6__0__wistd::details::function_allocator_wistd::_Func_class_void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180019330 (wistd--_Func_impl_wistd--_Callable_obj__lambda_fa78a67bb14bf5a13bcba0d7108c72d6__0__ea_180019330.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fa78a67bb14bf5a13bcba0d7108c72d6_::operator()(__int64 a1, unsigned int a2)
{
  char v3; // cl
  const char *v4; // r9
  _DWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // [rsp+20h] [rbp-418h]
  char v13; // [rsp+28h] [rbp-410h]
  char v14; // [rsp+40h] [rbp-3F8h] BYREF
  _BYTE v15[3]; // [rsp+41h] [rbp-3F7h] BYREF
  _DWORD v16[3]; // [rsp+44h] [rbp-3F4h] BYREF
  unsigned __int8 *v17[2]; // [rsp+50h] [rbp-3E8h] BYREF
  _BYTE v18[16]; // [rsp+60h] [rbp-3D8h] BYREF
  __int128 v19; // [rsp+70h] [rbp-3C8h]
  __int128 v20; // [rsp+80h] [rbp-3B8h]
  __int64 v21; // [rsp+90h] [rbp-3A8h]
  __int128 v22; // [rsp+A0h] [rbp-398h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-388h] BYREF
  _BYTE v24[784]; // [rsp+C0h] [rbp-378h] BYREF
  _BYTE v25[64]; // [rsp+3D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  v21 = -2LL;
  v3 = *(_BYTE *)(*(_QWORD *)a1 + 272LL);
  v16[0] = a2 >> 1;
  if ( (a2 & 1) != 0 )
  {
    if ( !v3 )
    {
      try
      {
        if ( a2 >> 1 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get() )
        {
          *(_QWORD *)&v19 = L"PowerButtonFlush_0";
          *((_QWORD *)&v19 + 1) = 18LL;
          v22 = v19;
          v15[0] = 0;
          v15[1] = 1;
          v13 = 0;
          v12 = 1;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v24,
            (unsigned int)&v22,
            0x1000000,
            0,
            v12,
            v13,
            0);
          *(_QWORD *)&v20 = L"ButtonHoldMs";
          *((_QWORD *)&v20 + 1) = 12LL;
          v23 = v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v24, v25, &v23, v16);
          v14 = 0;
          v17[0] = (unsigned __int8 *)&v14;
          v17[1] = v15;
          v5 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                           (unsigned __int64)v18,
                           v17);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
            *v5,
            v6,
            v7);
          *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 1;
          v8 = qword_180344F88;
          LOBYTE(v9) = 2;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180344F88 + 64LL))(qword_180344F88, v9);
          LOBYTE(v10) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v10);
          LOBYTE(v11) = 0;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(v8, v11);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x157,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          v4);
      }
    }
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 0;
  }
}
