/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x180067D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180063910 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$narrow@K_K@gsl@@YAK_K@Z @ 0x180067434 (--$narrow@K_K@gsl@@YAK_K@Z.c)
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x180067474 (--$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800678FC (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180067D28 (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     McTemplateU0zxxqqq @ 0x180068AAC (McTemplateU0zxxqqq.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        gsl::details *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  unsigned __int64 BytesAllowed; // rax
  gsl::details *v7; // r8
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // esi
  int v11; // edi
  __int64 v12; // rdx
  int v13; // edx
  int *v14; // r14
  __int16 v15; // cx
  const GUID *v16; // r8
  const GUID *v17; // r9
  int v18; // eax
  int v19; // [rsp+48h] [rbp-79h] BYREF
  int v20; // [rsp+4Ch] [rbp-75h] BYREF
  gsl::details *v21; // [rsp+50h] [rbp-71h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-69h] BYREF
  __int128 v23; // [rsp+60h] [rbp-61h]
  __int64 v24; // [rsp+70h] [rbp-51h]
  __int64 v25; // [rsp+78h] [rbp-49h]
  char *v26; // [rsp+80h] [rbp-41h]
  __int64 (__fastcall **pData)(); // [rsp+88h] [rbp-39h] BYREF
  __int128 v28; // [rsp+90h] [rbp-31h]
  __int64 v29; // [rsp+A0h] [rbp-21h]
  gsl::details **v30; // [rsp+A8h] [rbp-19h]
  int v31; // [rsp+B0h] [rbp-11h]
  int v32; // [rsp+B4h] [rbp-Dh]
  unsigned __int64 *v33; // [rsp+B8h] [rbp-9h]
  __int64 p_pData; // [rsp+C0h] [rbp-1h]
  int *v35; // [rsp+C8h] [rbp+7h]
  int v36; // [rsp+D0h] [rbp+Fh]
  int v37; // [rsp+D4h] [rbp+13h]
  int *v38; // [rsp+D8h] [rbp+17h]
  int v39; // [rsp+E0h] [rbp+1Fh]
  int v40; // [rsp+E4h] [rbp+23h]
  int *v41; // [rsp+E8h] [rbp+27h]
  int v42; // [rsp+F0h] [rbp+2Fh]
  int v43; // [rsp+F4h] [rbp+33h]

  v25 = -2LL;
  v4 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336);
  v26 = (char *)this + 336;
  v5 = _Mtx_lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
  if ( v5 )
    std::_Throw_C_error(v5);
  v21 = (gsl::details *)Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  BytesAllowed = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(this);
  v7 = (gsl::details *)BytesAllowed;
  v22 = BytesAllowed;
  v19 = 0;
  v20 = 100;
  if ( BytesAllowed )
  {
    v8 = 100 * (__int64)v21 / BytesAllowed;
    v20 = v8;
    if ( (unsigned int)v8 >= 5 )
    {
      LODWORD(v9) = 0;
      do
      {
        if ( (unsigned int)v9 >= 0xD )
          break;
        v9 = (unsigned int)(v9 + 1);
        v19 = v9;
      }
      while ( (unsigned int)v8 >= dword_1802EA160[v9] );
    }
  }
  else
  {
    v19 = 13;
  }
  v10 = gsl::narrow<unsigned long,unsigned __int64>(v7);
  v11 = gsl::narrow<unsigned long,unsigned __int64>(v21);
  *(_QWORD *)&v23 = &pv;
  DWORD2(v23) = gsl::narrow<unsigned long,unsigned __int64>(a2);
  HIDWORD(v23) = v11;
  LODWORD(v24) = v10;
  pData = off_180295D98;
  v28 = v23;
  v29 = v24;
  p_pData = (__int64)&pData;
  Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)&pv);
  std::_Func_class<void,>::_Tidy((__int64)&pData, v12);
  v14 = (int *)((char *)this + 416);
  if ( v19 != *v14 )
  {
    v15 = qword_18038139E;
    if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
    {
      wil::wnf_publish<unsigned long>(qword_18038139E, &v20);
      v15 = qword_18038139E;
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zxxqqq(
        (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v13,
        *(_OWORD *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * v15],
        (_DWORD)v21,
        v22,
        v20,
        v19,
        *v14);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v30 = &v21;
      v31 = 8;
      v32 = 0;
      v33 = &v22;
      p_pData = 8LL;
      v35 = &v20;
      v36 = 4;
      v37 = 0;
      v38 = &v19;
      v39 = 4;
      v40 = 0;
      v41 = v14;
      v42 = 4;
      v43 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3412, v16, v17, 7u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    *v14 = v19;
  }
  v18 = _Mtx_unlock(v4);
  if ( v18 )
    std::_Throw_C_error(v18);
}
