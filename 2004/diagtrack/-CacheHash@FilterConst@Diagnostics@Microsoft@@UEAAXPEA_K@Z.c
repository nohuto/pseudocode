/*
 * XREFs of ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18020A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18002BFD0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180124640 (-GetHash@IHashable@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180206690 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18020FA04 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::CacheHash(
        Microsoft::Diagnostics::FilterConst *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  size_t v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v12; // [rsp+110h] [rbp+10h]
  __int64 v13; // [rsp+118h] [rbp+18h]
  __int64 v14; // [rsp+170h] [rbp+70h]
  char v15; // [rsp+178h] [rbp+78h]

  v8 = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &v8);
  v14 = 0LL;
  v13 = 0LL;
  v12 = v8;
  LODWORD(v8) = *((_DWORD *)this + 10);
  v15 = 0;
  SpookyHash::Update((SpookyHash *)v11, (char *)&v8, 4uLL);
  LODWORD(v8) = *((_DWORD *)this + 12);
  SpookyHash::Update((SpookyHash *)v11, (char *)&v8, 4uLL);
  v4 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v10);
  v5 = 2LL * *(_QWORD *)(v4 + 16);
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  SpookyHash::Update((SpookyHash *)v11, (char *)v4, v5);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v8 = 0LL;
  v9 = 0LL;
  SpookyHash::Final((SpookyHash *)v11, &v8, &v9);
  *((_QWORD *)this + 1) = v8 & 0x7FFFFFFFFFFFLL;
  if ( a2 )
    *a2 = Microsoft::Diagnostics::IHashable::GetHash(this, v6, v7);
}
