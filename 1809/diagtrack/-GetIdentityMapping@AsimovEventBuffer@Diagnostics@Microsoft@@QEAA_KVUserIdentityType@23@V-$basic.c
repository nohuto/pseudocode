/*
 * XREFs of ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180070F6C
 * Callers:
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004DEA0 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x18006F444 (--$-RAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV-$basic_string_view@DU.c)
 *     ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18006F484 (--$-RAEBV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEBV-$basic_string@DU-$char_traits@D@s.c)
 *     ??$_Buynode@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@$$QEAU?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@1@@Z @ 0x18006F548 (--$_Buynode@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$pair@_KVUserIdentityType@Dia.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x18006F830 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180071070 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GetIdentityMapping(
        __int64 a1,
        int a2,
        const void **a3)
{
  __int64 *v3; // r12
  _QWORD *v5; // rdi
  _QWORD *v8; // rbp
  __int64 *v9; // rsi
  unsigned __int64 LuidAsULL; // rax
  unsigned __int64 v12; // rdi
  size_t *v13; // rax
  __int64 v14; // r8
  _OWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (__int64 *)(a1 + 40);
  v5 = *(_QWORD **)(a1 + 40);
  v8 = v5;
  v9 = (__int64 *)v5[1];
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( (unsigned __int8)std::less<void>::operator()<std::string const &,std::string_view const &>(
                            a1,
                            (size_t *)v9 + 4,
                            a3) )
    {
      v9 = (__int64 *)v9[2];
    }
    else
    {
      v5 = v9;
      v9 = (__int64 *)*v9;
    }
  }
  if ( v5 == v8
    || (unsigned __int8)std::less<void>::operator()<std::string_view const &,std::string const &>(a1, a3, v5 + 4) )
  {
    v5 = v8;
  }
  if ( v5 != v8 )
    return v5[8];
  if ( a2 == 4 )
    *(_BYTE *)(a1 + 32) = 1;
  LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
  v12 = LuidAsULL;
  if ( !LuidAsULL )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      315LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0xD);
    __debugbreak();
  }
  *(_QWORD *)&v15[0] = LuidAsULL;
  DWORD2(v15[0]) = a2;
  v13 = (size_t *)std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buynode<std::string_view &,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>(
                    v3,
                    (__m128i *)a3,
                    v15);
  std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Insert_nohint<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>> &,std::_Tree_node<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>,void *> *>(
    v3,
    (__int64)v15,
    v14,
    v13 + 4,
    v13);
  return v12;
}
