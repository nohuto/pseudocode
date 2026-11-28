/*
 * XREFs of ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AA088
 * Callers:
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x1801A99FC (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180084264 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(__int64 *a1, _OWORD *a2)
{
  __int64 v3; // rbx
  gsl::details *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  _QWORD *v8; // rax
  gsl::details *v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int128 v13; // [rsp+38h] [rbp-38h] BYREF
  __m128i si128; // [rsp+48h] [rbp-28h]

  v12 = -2LL;
  v3 = *a1;
  v4 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)(a1[1] - *a1));
  v10 = v4;
  if ( (__int64)v4 < 0 || (v11 = v3) == 0 && v4 )
  {
    _o_terminate(v5);
    JUMPOUT(0x1801AA1ABLL);
  }
  v6 = PiiHash(0x539uLL, (__int64)&v10);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v13);
  LOBYTE(v10) = 1;
  *(_DWORD *)((char *)&v10 + 2) = 0x10000;
  HIWORD(v10) = 32;
  v11 = 0LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<(&v13, (__int64)L"w:");
  v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v10);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, v6);
  *a2 = v13;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v13);
  return a2;
}
