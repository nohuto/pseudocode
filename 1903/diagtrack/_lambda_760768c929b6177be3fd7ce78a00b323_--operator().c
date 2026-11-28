/*
 * XREFs of _lambda_760768c929b6177be3fd7ce78a00b323_::operator() @ 0x18001D938
 * Callers:
 *     wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___ @ 0x18001D918 (wil--details--lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___--_lambda_call__lambda_7607.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883@@@wil@@SA_NXZ @ 0x18001DBF8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWP.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C1E9C (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z @ 0x1801901DC (-CacheWprError@TraceSlot@Diagnostics@Microsoft@@AEAAXJAEB_K@Z.c)
 */

char __fastcall lambda_760768c929b6177be3fd7ce78a00b323_::operator()(int **a1)
{
  int v2; // eax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  int *v6; // rax
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  int *v11; // [rsp+50h] [rbp-48h]
  int v12; // [rsp+58h] [rbp-40h]
  int v13; // [rsp+5Ch] [rbp-3Ch]
  unsigned __int16 *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  __int64 v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  LOBYTE(v2) = wil::Feature<__WilFeatureTraits_Feature_Servicing_UTCInfiniteRecursionAfterWPRFailure_29556883>::__private_IsEnabled();
  if ( !(_BYTE)v2 )
  {
    v2 = **a1 & 0x1FFF0000;
    if ( v2 == 89653248 )
    {
      Microsoft::Diagnostics::TraceSlot::CacheWprError(
        (Microsoft::Diagnostics::TraceSlot *)a1[1],
        **a1,
        (const unsigned __int64 *)(*(_QWORD *)a1[2] + 24LL));
      LOBYTE(v2) = Microsoft::Diagnostics::BlackBox::LogEvent(
                     &xmmword_180380CD0,
                     9LL,
                     *(unsigned __int16 *)*a1,
                     HIDWORD(*(_QWORD *)(*(_QWORD *)a1[2] + 24LL)),
                     *(unsigned int *)(*(_QWORD *)a1[2] + 24LL));
      if ( hProvider > 2u )
      {
        LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL);
        if ( (_BYTE)v2 )
        {
          v6 = *a1;
          v13 = 0;
          v16 = 0;
          v11 = v6;
          v14 = (unsigned __int16 *)a1[3];
          v7 = (unsigned __int16 *)a1[2];
          v12 = 4;
          v15 = 16;
          v8 = *(_QWORD *)v7 + 24LL;
          v18 = 8;
          v19 = 0;
          v17 = v8;
          LOBYTE(v2) = TlgWrite(v3, &unk_1802DE86A, v4, v5, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  return v2;
}
