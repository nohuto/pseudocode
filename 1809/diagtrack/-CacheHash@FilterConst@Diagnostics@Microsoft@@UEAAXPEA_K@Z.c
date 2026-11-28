/*
 * XREFs of ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180177390
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180083D20 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171480 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18017E34C (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::CacheHash(
        Microsoft::Diagnostics::FilterConst *this,
        unsigned __int64 *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[40]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[192]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v10; // [rsp+110h] [rbp+10h]
  __int64 v11; // [rsp+170h] [rbp+70h]
  char v12; // [rsp+178h] [rbp+78h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &Src);
  v4 = *((_DWORD *)this + 10);
  v11 = 0LL;
  v12 = 0;
  v10 = 0LL;
  LODWORD(Src) = v4;
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 12);
  SpookyHash::Update((SpookyHash *)v9, (char *)&Src, 4uLL);
  v5 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v8, (char *)this + 56);
  v6 = *(_QWORD *)(v5 + 16);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  SpookyHash::Update((SpookyHash *)v9, (char *)v5, 2 * v6);
  std::wstring::_Tidy_deallocate((__int64)v8);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterConst *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v9);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterConst *))this)(this);
}
