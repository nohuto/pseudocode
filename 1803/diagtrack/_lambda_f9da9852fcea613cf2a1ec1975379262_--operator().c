/*
 * XREFs of _lambda_f9da9852fcea613cf2a1ec1975379262_::operator() @ 0x180086150
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f9da9852fcea613cf2a1ec1975379262__0__wistd::details::function_allocator_wistd::_Func_class_void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__PO_POWER_BUTTON_STATE_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180088BC0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f9da9852fcea613cf2a1ec1975379262__0__wistd--detai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f9da9852fcea613cf2a1ec1975379262_::operator()(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const char *a4)
{
  char v5; // cl
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // [rsp+20h] [rbp-338h]
  char v13; // [rsp+28h] [rbp-330h]
  unsigned int v14; // [rsp+34h] [rbp-324h] BYREF
  __int128 v15; // [rsp+38h] [rbp-320h] BYREF
  __int64 v16; // [rsp+48h] [rbp-310h]
  _BYTE v17[672]; // [rsp+50h] [rbp-308h] BYREF
  __int128 v18[4]; // [rsp+2F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  v16 = -2LL;
  try
  {
    v5 = *(_BYTE *)(*(_QWORD *)a1 + 272LL);
    v14 = a2 >> 1;
    if ( (a2 & 1) != 0 )
    {
      if ( !v5
        && a2 >> 1 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(*(_QWORD *)a1 + 1104LL) )
      {
        v13 = 0;
        v12 = 0;
        LOBYTE(a4) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v17,
          L"PowerButtonFlush_0",
          0x400000000000LL,
          a4,
          v12,
          v13);
        *(_QWORD *)&v15 = L"ButtonHoldMs";
        *((_QWORD *)&v15 + 1) = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v17, v18, &v15, (__int64)&v14);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
          0,
          v6,
          v7);
        *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 1;
        v8 = xmmword_1802D6828;
        LOBYTE(v9) = 2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)xmmword_1802D6828 + 56LL))(xmmword_1802D6828, v9);
        LOBYTE(v10) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v10);
        LOBYTE(v11) = 0;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 56LL))(v8, v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
      }
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 0;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
