/*
 * XREFs of _lambda_fa78a67bb14bf5a13bcba0d7108c72d6_::operator() @ 0x180096844
 * Callers:
 *     wistd::__function::__func__lambda_fa78a67bb14bf5a13bcba0d7108c72d6__void___cdecl(_PO_POWER_BUTTON_STATE_const_&)_::operator() @ 0x180096AF0 (wistd--__function--__func__lambda_fa78a67bb14bf5a13bcba0d7108c72d6__void___cdecl(_PO_POWER_BUTTO.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_fa78a67bb14bf5a13bcba0d7108c72d6_::operator()(__int64 a1, unsigned int a2)
{
  char v3; // cl
  const char *v4; // r9
  _DWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-4D8h]
  char v11; // [rsp+40h] [rbp-4B8h] BYREF
  _BYTE v12[3]; // [rsp+41h] [rbp-4B7h] BYREF
  _DWORD v13[3]; // [rsp+44h] [rbp-4B4h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-4A8h] BYREF
  _DWORD v15[4]; // [rsp+60h] [rbp-498h] BYREF
  __int128 v16; // [rsp+70h] [rbp-488h]
  __m128i v17; // [rsp+80h] [rbp-478h]
  __int64 v18; // [rsp+90h] [rbp-468h]
  __int128 v19; // [rsp+A0h] [rbp-458h] BYREF
  __m128i v20; // [rsp+B0h] [rbp-448h] BYREF
  int v21[246]; // [rsp+C0h] [rbp-438h] BYREF
  __m128i v22[3]; // [rsp+498h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v18 = -2LL;
  v3 = *(_BYTE *)(*(_QWORD *)a1 + 272LL);
  v13[0] = a2 >> 1;
  if ( (a2 & 1) != 0 )
  {
    if ( !v3 )
    {
      try
      {
        if ( a2 >> 1 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(*(_QWORD *)a1 + 456LL) )
        {
          *(_QWORD *)&v16 = L"PowerButtonFlush_0";
          *((_QWORD *)&v16 + 1) = 18LL;
          v19 = v16;
          v12[0] = 0;
          v12[1] = 1;
          LOBYTE(v10) = 1;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (unsigned int)v21,
            (unsigned int)&v19,
            0x1000000,
            0,
            v10,
            0,
            0);
          v17.m128i_i64[0] = (__int64)L"ButtonHoldMs";
          v17.m128i_i64[1] = 12LL;
          v20 = v17;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v21, v22, &v20, (__int64)v13);
          v11 = 0;
          v14[0] = &v11;
          v14[1] = v12;
          v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 v15,
                 (__int64)v14);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
            *v5);
          *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 1;
          v6 = qword_180386388;
          LOBYTE(v7) = 2;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180386388 + 64LL))(qword_180386388, v7);
          LOBYTE(v8) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, v8);
          LOBYTE(v9) = 0;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, v9);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x157,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          v4);
      }
    }
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 0;
  }
}
