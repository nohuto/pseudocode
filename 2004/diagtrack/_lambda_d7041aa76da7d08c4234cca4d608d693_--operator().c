/*
 * XREFs of _lambda_d7041aa76da7d08c4234cca4d608d693_::operator() @ 0x180193340
 * Callers:
 *     wistd::__function::__func__lambda_d7041aa76da7d08c4234cca4d608d693__void___cdecl(_PO_POWER_BUTTON_STATE_const_&)_::operator() @ 0x180193590 (wistd--__function--__func__lambda_d7041aa76da7d08c4234cca4d608d693__void___cdecl(_PO_POWER_BUTTO.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d7041aa76da7d08c4234cca4d608d693_::operator()(__int64 a1, unsigned int a2)
{
  char v3; // cl
  const char *v4; // r9
  int *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // [rsp+40h] [rbp-498h] BYREF
  char v11; // [rsp+41h] [rbp-497h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-494h] BYREF
  int v13; // [rsp+48h] [rbp-490h] BYREF
  __int128 v14; // [rsp+50h] [rbp-488h]
  __m128i v15; // [rsp+60h] [rbp-478h]
  _QWORD v16[2]; // [rsp+70h] [rbp-468h] BYREF
  __int128 v17; // [rsp+80h] [rbp-458h] BYREF
  __m128i v18; // [rsp+90h] [rbp-448h] BYREF
  _BYTE v19[984]; // [rsp+A0h] [rbp-438h] BYREF
  _OWORD v20[3]; // [rsp+478h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v3 = *(_BYTE *)(*(_QWORD *)a1 + 272LL);
  v12 = a2 >> 1;
  if ( (a2 & 1) != 0 )
  {
    if ( !v3 )
    {
      try
      {
        if ( a2 >> 1 >= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(*(_QWORD *)a1 + 456LL) )
        {
          *(_QWORD *)&v14 = L"PowerButtonFlush_0";
          *((_QWORD *)&v14 + 1) = 18LL;
          v17 = v14;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (__int64)v19,
            (__int64)&v17,
            0x1000000LL,
            0x400000000000LL,
            1,
            0,
            0);
          v15.m128i_i64[0] = (__int64)L"ButtonHoldMs";
          v15.m128i_i64[1] = 12LL;
          v18 = v15;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v19, v20, &v18, (char *)&v12);
          v10 = 0;
          v16[0] = &v10;
          v16[1] = &v11;
          v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v13,
                 (__int64)v16);
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v19,
            *v5);
          *(_BYTE *)(*(_QWORD *)a1 + 272LL) = 1;
          v6 = xmmword_1803829B0;
          LOBYTE(v7) = 2;
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)xmmword_1803829B0 + 64LL))(xmmword_1803829B0, v7);
          LOBYTE(v8) = 1;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, v8);
          LOBYTE(v9) = 0;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, v9);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x15C,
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
