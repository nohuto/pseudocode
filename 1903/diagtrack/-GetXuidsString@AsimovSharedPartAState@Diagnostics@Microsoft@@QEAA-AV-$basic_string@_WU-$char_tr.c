/*
 * XREFs of ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180052704
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x180050B6C (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        _OWORD *a2,
        __int64 **a3,
        char a4,
        char a5,
        int a6)
{
  char v9; // al
  __int64 *v10; // r14
  __int64 *i; // rbx
  __int64 v12; // rax
  __int64 *v13; // rcx
  unsigned int j; // esi
  __int64 *v15; // rcx
  __int64 v16; // rax
  char v18; // [rsp+28h] [rbp-79h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-71h] BYREF
  char v20; // [rsp+40h] [rbp-61h]
  char v21; // [rsp+41h] [rbp-60h]
  int v22; // [rsp+44h] [rbp-5Dh]
  __int128 v23; // [rsp+48h] [rbp-59h]
  __int128 v24; // [rsp+58h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-39h]
  __int128 v26; // [rsp+78h] [rbp-29h] BYREF
  __int128 v27; // [rsp+88h] [rbp-19h] BYREF
  __int128 v28; // [rsp+98h] [rbp-9h] BYREF
  __m128i si128; // [rsp+A8h] [rbp+7h]

  v25 = -2LL;
  *(_QWORD *)&v23 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v28);
  v18 = 1;
  if ( a4 || (v9 = 0, (dword_180381388 & 0x1000) == 0) )
    v9 = 1;
  v19[0] = &v28;
  v19[1] = &v18;
  v20 = v9;
  v21 = a5;
  v22 = a6;
  v10 = a3[1];
  for ( i = *a3; i != v10; i += 5 )
  {
    v12 = i[2];
    if ( v12 )
    {
      v13 = i;
      if ( (unsigned __int64)i[3] >= 8 )
        v13 = (__int64 *)*i;
      *(_QWORD *)&v23 = v13;
      *((_QWORD *)&v23 + 1) = v12;
      v26 = v23;
      lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()((__int64)v19, (__int64 *)&v26, 0);
      for ( j = 0; j < *((_DWORD *)i + 8); ++j )
      {
        v15 = i;
        if ( (unsigned __int64)i[3] >= 8 )
          v15 = (__int64 *)*i;
        v16 = i[2];
        *(_QWORD *)&v24 = v15;
        *((_QWORD *)&v24 + 1) = v16;
        v27 = v24;
        lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()((__int64)v19, (__int64 *)&v27, 1);
      }
    }
  }
  *a2 = v28;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v28);
  return a2;
}
