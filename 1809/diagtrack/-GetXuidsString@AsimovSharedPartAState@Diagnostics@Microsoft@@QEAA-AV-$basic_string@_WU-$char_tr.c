/*
 * XREFs of ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180061994
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x1800139B0 (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013B78 (-IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        _OWORD *a2,
        __int64 **a3,
        char a4,
        char a5,
        int a6)
{
  Microsoft::Diagnostics::AuthorizationInfo *AuthorizationInfo; // rax
  bool v10; // zf
  char v11; // al
  __int64 *v12; // r14
  __int64 *i; // rbx
  __int64 v14; // rax
  __int64 *v15; // rcx
  unsigned int j; // esi
  __int64 *v17; // rcx
  __int64 v18; // rax
  char v20; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v21[2]; // [rsp+30h] [rbp-61h] BYREF
  char v22; // [rsp+40h] [rbp-51h]
  char v23; // [rsp+41h] [rbp-50h]
  int v24; // [rsp+44h] [rbp-4Dh]
  _BYTE v25[16]; // [rsp+48h] [rbp-49h] BYREF
  __int128 v26; // [rsp+58h] [rbp-39h] BYREF
  __int128 v27; // [rsp+68h] [rbp-29h]
  __int128 v28; // [rsp+78h] [rbp-19h]
  __int64 v29; // [rsp+88h] [rbp-9h]
  __int128 v30; // [rsp+90h] [rbp-1h] BYREF
  __m128i si128; // [rsp+A0h] [rbp+Fh]

  v29 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v30);
  v20 = 1;
  if ( a4
    || (AuthorizationInfo = (Microsoft::Diagnostics::AuthorizationInfo *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                                                           (__int64)&gs_lifetimeManager,
                                                                           v25,
                                                                           0),
        v10 = !Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode(AuthorizationInfo),
        v11 = 0,
        !v10) )
  {
    v11 = 1;
  }
  v21[0] = &v30;
  v21[1] = &v20;
  v22 = v11;
  v23 = a5;
  v24 = a6;
  v12 = a3[1];
  for ( i = *a3; i != v12; i += 5 )
  {
    v14 = i[2];
    if ( v14 )
    {
      v15 = i;
      if ( (unsigned __int64)i[3] >= 8 )
        v15 = (__int64 *)*i;
      *(_QWORD *)&v27 = v15;
      *((_QWORD *)&v27 + 1) = v14;
      v26 = v27;
      lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(v21, &v26, 0);
      for ( j = 0; j < *((_DWORD *)i + 8); ++j )
      {
        v17 = i;
        if ( (unsigned __int64)i[3] >= 8 )
          v17 = (__int64 *)*i;
        v18 = i[2];
        *(_QWORD *)&v28 = v17;
        *((_QWORD *)&v28 + 1) = v18;
        v26 = v28;
        lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(v21, &v26, 1);
      }
    }
  }
  *a2 = v30;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v30) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v30);
  return a2;
}
