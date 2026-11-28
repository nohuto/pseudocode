/*
 * XREFs of ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180052A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C2A4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??A?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@QEAAAEAV?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x1800542FC (--A-$map@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VAsimovEventBuffer@Diagnostics@Micr.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180054368 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBVStorageBufferType@Diagnostics@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@$$QEAU?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@1@@Z @ 0x1800F58CC (--$emplace@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$pair@_KVUserIdentityType@Diag.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800F5978 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping(
        __int64 a1,
        int a2,
        char a3,
        char a4,
        char a5,
        __m128i *a6)
{
  __int64 v6; // rbx
  struct _Mtx_internal_imp_t *v10; // rsi
  int v11; // eax
  __int64 v12; // rcx
  __int64 **v13; // r9
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __m128i *v16; // rcx
  __m128i v17; // xmm0
  _QWORD *v18; // rdi
  __int64 *v19; // r15
  _QWORD *v20; // rax
  _QWORD *v21; // r12
  _QWORD *v22; // rcx
  unsigned __int64 v23; // r12
  size_t v24; // r8
  int v25; // eax
  bool v26; // sf
  _QWORD *v27; // rdx
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // xmm0_8
  size_t v30; // r8
  int v31; // eax
  bool v32; // sf
  int v33; // eax
  void *LuidAsULL; // rax
  int v36; // [rsp+20h] [rbp-60h]
  _QWORD v37[2]; // [rsp+30h] [rbp-50h] BYREF
  char v38; // [rsp+40h] [rbp-40h] BYREF
  void *Buf2[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v40; // [rsp+60h] [rbp-20h] BYREF
  char v41[16]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  char v43; // [rsp+B0h] [rbp+30h] BYREF

  LOBYTE(v6) = a3;
  v10 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v37[1] = a1 + 8;
  v11 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v11 )
  {
    std::_Throw_C_error(v11);
    goto LABEL_43;
  }
  v12 = *(_QWORD *)(a1 + 104);
  v43 = v6;
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      v6 = *(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                        v12 + 16,
                        &v43)
         + 336LL;
      goto LABEL_7;
    }
    if ( a5 == 2 )
    {
      v6 = *(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                        v12 + 16,
                        &v43)
         + 504LL;
      goto LABEL_7;
    }
LABEL_58:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8000FFFFLL,
      v36);
    JUMPOUT(0x180052D76LL);
  }
  if ( !a4 )
  {
    v13 = (__int64 **)(v12 + 16);
    v14 = *(__int64 **)(v12 + 16);
    v15 = (__int64 *)v14[1];
    if ( *((_BYTE *)v15 + 25) )
      goto LABEL_5;
    do
    {
      if ( *((_BYTE *)v15 + 32) < (unsigned __int8)v6 )
      {
        v15 = (__int64 *)v15[2];
      }
      else
      {
        v14 = v15;
        v15 = (__int64 *)*v15;
      }
    }
    while ( !*((_BYTE *)v15 + 25) );
    if ( v14 == *v13 || (unsigned __int8)v6 < *((_BYTE *)v14 + 32) )
    {
LABEL_5:
      v37[0] = &v43;
      v14 = *(__int64 **)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::StorageBufferType const &>,std::tuple<>>(
                           (_DWORD)v13,
                           (unsigned int)&v38,
                           (_DWORD)v14,
                           (_DWORD)v13,
                           (__int64)v37);
    }
    v6 = v14[5];
    goto LABEL_7;
  }
  if ( a4 != 1 )
    goto LABEL_58;
  v6 = *(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::operator[](
                    v12 + 16,
                    &v43)
     + 168LL;
LABEL_7:
  v16 = a6;
  v17 = *a6;
  v40 = *a6;
  v37[0] = v6 + 48;
  v18 = *(_QWORD **)(v6 + 48);
  v19 = (__int64 *)v18[1];
  v20 = v18;
  v21 = v18;
  if ( *((_BYTE *)v19 + 25) )
    goto LABEL_18;
  *(__m128i *)Buf2 = v17;
  do
  {
    v22 = v19 + 4;
    v23 = v19[6];
    if ( (unsigned __int64)v19[7] >= 0x10 )
      v22 = (_QWORD *)*v22;
    v24 = v19[6];
    if ( v17.m128i_i64[1] < v23 )
      v24 = v17.m128i_u64[1];
    v25 = memcmp_0(v22, Buf2[0], v24);
    v26 = v25 < 0;
    if ( v25 )
      goto LABEL_14;
    if ( v23 > v17.m128i_i64[1] )
    {
LABEL_15:
      v18 = v19;
      v19 = (__int64 *)*v19;
      continue;
    }
    if ( v23 >= v17.m128i_i64[1] )
    {
      v26 = 0;
LABEL_14:
      if ( !v26 )
        goto LABEL_15;
    }
    v19 = (__int64 *)v19[2];
  }
  while ( !*((_BYTE *)v19 + 25) );
  v20 = *(_QWORD **)(v6 + 48);
  v21 = v20;
  v16 = a6;
LABEL_18:
  if ( v18 == v20 )
  {
LABEL_26:
    v18 = v20;
    goto LABEL_27;
  }
  v27 = v18 + 4;
  v28 = v18[6];
  if ( v18[7] >= 0x10uLL )
    v27 = (_QWORD *)*v27;
  v29 = _mm_srli_si128(*v16, 8).m128i_u64[0];
  v30 = v29;
  if ( v28 < v29 )
    v30 = v18[6];
  v31 = memcmp_0((const void *)v16->m128i_i64[0], v27, v30);
  v32 = v31 < 0;
  if ( !v31 )
  {
    if ( v29 > v28 )
      goto LABEL_27;
    if ( v29 >= v28 )
    {
      v32 = 0;
      goto LABEL_24;
    }
LABEL_25:
    v20 = v21;
    goto LABEL_26;
  }
LABEL_24:
  if ( v32 )
    goto LABEL_25;
LABEL_27:
  if ( v18 == v21 )
    goto LABEL_44;
  v6 = v18[8];
  while ( 1 )
  {
    v33 = _Mtx_unlock(v10);
    if ( !v33 )
      break;
LABEL_43:
    std::_Throw_C_error(v33);
LABEL_44:
    if ( a2 == 4 )
      *(_BYTE *)(v6 + 40) = 1;
    LuidAsULL = (void *)Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v6 = (__int64)LuidAsULL;
    if ( !LuidAsULL )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x13A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        (const char *)0xD);
      __debugbreak();
    }
    Buf2[0] = LuidAsULL;
    LODWORD(Buf2[1]) = a2;
    std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::emplace<std::string_view &,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>(
      v37[0],
      v41,
      &v40,
      Buf2);
  }
  return v6;
}
