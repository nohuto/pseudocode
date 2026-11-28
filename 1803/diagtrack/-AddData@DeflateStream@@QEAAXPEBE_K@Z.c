/*
 * XREFs of ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18005E36C
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VTriggerCategory@23@@Z @ 0x18005E460 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@st.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x18005EAE0 (-Finish@DeflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005EFB8 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x18005E064 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     deflate @ 0x18018846C (deflate.c)
 */

void __fastcall DeflateStream::AddData(DeflateStream *this, const unsigned __int8 *a2, __int64 a3)
{
  int v4; // ebx
  int v5; // ebp
  bool v7; // zf
  __int64 v8; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v9[4096]; // [rsp+40h] [rbp-1018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+0h]

  *(_QWORD *)this = a2;
  v4 = 0;
  *((_DWORD *)this + 2) = a3;
  v5 = 0;
  while ( 1 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      v7 = a3 == 0;
      if ( a3 )
        break;
    }
    *((_DWORD *)this + 6) = 4096;
    *((_QWORD *)this + 2) = v9;
    v5 = deflate(this, a3 == 0 ? 4 : 0);
    std::vector<unsigned char>::insert<unsigned char *,void>(
      (const void **)this + 11,
      &v8,
      *((_BYTE **)this + 12),
      v9,
      (__int64)&v9[4096 - *((_DWORD *)this + 6)]);
    if ( v5 )
    {
      v7 = a3 == 0;
      break;
    }
  }
  LOBYTE(v4) = v7;
  if ( v5 != v4 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      63LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL);
    __debugbreak();
  }
}
