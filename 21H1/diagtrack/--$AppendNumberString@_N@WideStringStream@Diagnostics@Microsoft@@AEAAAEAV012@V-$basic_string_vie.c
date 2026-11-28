/*
 * XREFs of ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180065B7C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800651C4 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180065CE8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180079014 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x180105A90 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     swprintf_s @ 0x180164AEC (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(
        unsigned __int64 *Src,
        __int64 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  const wchar_t *v5; // r8
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *v10; // rax
  __int16 v11; // cx
  __m128i v12; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[4]; // [rsp+30h] [rbp-19h] BYREF
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v15; // [rsp+60h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+27h]
  __int16 v17; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  std::wstring::wstring(Format);
  if ( *((_WORD *)Src + 16) == 1 )
  {
    v10 = (__int16 *)std::wstring::back(Format);
    v11 = 88;
  }
  else
  {
    if ( *((_WORD *)Src + 16) != 2 )
      goto LABEL_3;
    v10 = (__int16 *)std::wstring::back(Format);
    v11 = 111;
  }
  *v10 = v11;
LABEL_3:
  v5 = (const wchar_t *)Format;
  if ( Format[3] >= (wchar_t *)8 )
    v5 = Format[0];
  v6 = swprintf_s(Buffer, 0x15uLL, v5, v3);
  if ( v6 != -1 )
  {
    v12.m128i_i64[0] = (__int64)Buffer;
    v12.m128i_i64[1] = v6;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v7, v8);
  }
  std::wstring::_Tidy_deallocate(Format);
  return Src;
}
