/*
 * XREFs of ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KVUserIdentityType@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18006CC34
 * Callers:
 *     ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18022C870 (-GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageB.c)
 * Callees:
 *     ??$?RAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x18006B0D4 (--$-RAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV-$basic_string_view@DU.c)
 *     ??$?RAEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18006B114 (--$-RAEBV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEBV-$basic_string@DU-$char_traits@D@s.c)
 *     ??$_Buynode@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@$$QEAU?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@1@@Z @ 0x18006B1D8 (--$_Buynode@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$pair@_KVUserIdentityType@Dia.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x18006B7CC (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006CD40 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::GetIdentityMapping(
        __int64 a1,
        int a2,
        const void **a3)
{
  __int64 *v3; // r14
  _QWORD *v5; // rsi
  _QWORD *v8; // rbp
  __int64 *v9; // rdi
  unsigned __int64 LuidAsULL; // rax
  unsigned __int64 v12; // rdi
  size_t *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // [rsp+20h] [rbp-38h]
  _OWORD v16[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (__int64 *)(a1 + 40);
  v5 = *(_QWORD **)(a1 + 40);
  v8 = v5;
  v9 = (__int64 *)v5[1];
  if ( !*((_BYTE *)v9 + 25) )
  {
    do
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
    while ( !*((_BYTE *)v9 + 25) );
    v8 = (_QWORD *)*v3;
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
      (void *)0x139,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0xD,
      v15);
    __debugbreak();
  }
  *(_QWORD *)&v16[0] = LuidAsULL;
  DWORD2(v16[0]) = a2;
  v13 = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Buynode<std::string_view &,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>(
          v3,
          a3,
          v16);
  std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Insert_nohint<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>> &,std::_Tree_node<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>,void *> *>(
    v3,
    (__int64)v16,
    v14,
    v13 + 4,
    v13);
  return v12;
}
