/*
 * XREFs of ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18007FE00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$narrow@K_K@gsl@@YAK_K@Z @ 0x18007F4B4 (--$narrow@K_K@gsl@@YAK_K@Z.c)
 *     ??$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z @ 0x18007F4EC (--$wnf_publish@K@wil@@YAXAEBU_WNF_STATE_NAME@@AEBK@Z.c)
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18007F99C (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18007FDD0 (-GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     McTemplateU0zxxqqq @ 0x180080CF4 (McTemplateU0zxxqqq.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::OnUsageChange(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        gsl::details *a2)
{
  char v4; // r15
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  unsigned __int64 BytesAllowed; // rax
  gsl::details *v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned int v11; // edx
  __int32 v12; // esi
  int v13; // edi
  __int64 v14; // rdx
  _DWORD *v15; // r14
  __int16 v16; // ax
  __m128i v17; // xmm1
  int v18; // edx
  int v19; // ecx
  __int128 *v20; // r8
  const struct _TlgProvider_t *v21; // rcx
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // eax
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  gsl::details *v26; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v27[3]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+80h] [rbp-88h]
  __int64 (__fastcall **pData)(); // [rsp+98h] [rbp-70h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-68h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  gsl::details **v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  _QWORD *v35; // [rsp+C8h] [rbp-40h]
  __int64 p_pData; // [rsp+D0h] [rbp-38h]
  char *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  __int64 *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  _DWORD *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]

  v27[1] = -2LL;
  v4 = 0;
  HIDWORD(v25) = 0;
  v5 = (Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336);
  v27[2] = (char *)this + 336;
  v6 = _Mtx_lock((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
  if ( v6 )
    std::_Throw_C_error(v6);
  v26 = (gsl::details *)Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(this);
  BytesAllowed = Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(this);
  v8 = (gsl::details *)BytesAllowed;
  v27[0] = BytesAllowed;
  LODWORD(v9) = 0;
  v25 = 0x6400000000LL;
  if ( BytesAllowed )
  {
    v10 = 100 * (__int64)v26 / BytesAllowed;
    HIDWORD(v25) = v10;
    if ( (unsigned int)v10 >= 5 )
    {
      v11 = 0;
      do
      {
        if ( v11 >= 0xD )
          break;
        v9 = (unsigned int)(v9 + 1);
        v11 = v9;
        LODWORD(v25) = v9;
      }
      while ( (unsigned int)v10 >= dword_1802BEF10[v9] );
    }
  }
  else
  {
    LODWORD(v25) = 13;
  }
  v12 = gsl::narrow<unsigned long,unsigned __int64>(v8);
  v13 = gsl::narrow<unsigned long,unsigned __int64>(v26);
  *(_QWORD *)&v28 = &pv;
  DWORD2(v28) = gsl::narrow<unsigned long,unsigned __int64>(a2);
  HIDWORD(v28) = v13;
  si128.m128i_i32[0] = v12;
  pData = off_18026ABF8;
  v31 = v28;
  v32 = si128.m128i_i64[0];
  p_pData = (__int64)&pData;
  Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)&pv, (__int64)&pData);
  std::_Func_class<void,>::_Tidy((__int64)&pData, v14);
  v15 = (_DWORD *)((char *)this + 416);
  if ( (_DWORD)v25 != *v15 )
  {
    v16 = dword_18034508A;
    if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
    {
      wil::wnf_publish<unsigned long>((unsigned int)(unsigned __int16)dword_18034508A - 3, (char *)&v25 + 4);
      v16 = dword_18034508A;
    }
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      v17 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * v16];
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v28) = 0;
      std::wstring::assign((char *)&v28, (const void *)v17.m128i_i64[0], _mm_srli_si128(v17, 8).m128i_u64[0]);
      v4 = 1;
      v20 = &v28;
      if ( si128.m128i_i64[1] >= 8uLL )
        LODWORD(v20) = v28;
      McTemplateU0zxxqqq(v19, v18, (_DWORD)v20, (_DWORD)v26, v27[0], SBYTE4(v25), v25, *v15);
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)&v28);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v33 = &v26;
      v34 = 8LL;
      v35 = v27;
      p_pData = 8LL;
      v37 = (char *)&v25 + 4;
      v38 = 4LL;
      v39 = &v25;
      v40 = 4LL;
      v41 = v15;
      v42 = 4LL;
      TlgWrite(v21, &unk_1802ABE8A, v22, v23, 7u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    *v15 = v25;
  }
  v24 = _Mtx_unlock(v5);
  if ( v24 )
    std::_Throw_C_error(v24);
}
