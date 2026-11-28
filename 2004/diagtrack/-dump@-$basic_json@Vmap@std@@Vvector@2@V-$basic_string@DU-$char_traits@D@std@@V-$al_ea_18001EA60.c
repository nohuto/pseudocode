/*
 * XREFs of ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x18001EA60
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18001E500 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x18001EA60 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_18001EA60.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18001D8A4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?escape_string@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@@Z @ 0x18001DBD4 (-escape_string@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x18001EA60 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_18001EA60.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18001EF94 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001F1F0 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18001F5A8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005DDD8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800A67F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        int a4,
        size_t Size)
{
  unsigned int v9; // r14d
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  const char *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r13
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // rdx
  const void **v22; // rax
  const void **v23; // rax
  __int128 *v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rbx
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 j; // rbx
  _QWORD *v32; // rax
  const char *v33; // rdx
  _QWORD *v34; // rax
  __int64 v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  char *v39; // rdx
  int v40; // eax
  size_t v41; // [rsp+20h] [rbp-51h]
  _QWORD *i; // [rsp+30h] [rbp-41h] BYREF
  __int128 v43; // [rsp+38h] [rbp-39h] BYREF
  __int128 v44; // [rsp+48h] [rbp-29h]
  _OWORD v45[2]; // [rsp+58h] [rbp-19h] BYREF

  v9 = Size;
  if ( *(_BYTE *)a1 == 6 )
  {
    std::ostream::operator<<(a2, *(_QWORD *)(a1 + 8));
  }
  else
  {
    switch ( *(_BYTE *)a1 )
    {
      case 0:
        std::operator<<<std::char_traits<char>>(a2, "null");
        break;
      case 1:
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) )
        {
          std::operator<<<std::char_traits<char>>(a2, "{");
          if ( a3 )
          {
            v9 = a4 + Size;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          v10 = ***(_QWORD ****)(a1 + 8);
          for ( i = v10; ; v10 = i )
          {
            v11 = **(_QWORD ***)(a1 + 8);
            if ( v10 == v11 )
              break;
            if ( v10 != (_QWORD *)*v11 )
            {
              v12 = ",\n";
              if ( !a3 )
                v12 = ",";
              std::operator<<<std::char_traits<char>>(a2, v12);
            }
            v13 = (_QWORD *)std::string::string(v45, v9);
            v14 = v13[2];
            if ( v13[3] >= 0x10uLL )
              v13 = (_QWORD *)*v13;
            v15 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v13, v14);
            v16 = std::operator<<<std::char_traits<char>>(v15, "\"");
            v17 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
                    &v43,
                    v10 + 4);
            v18 = v17[2];
            if ( v17[3] >= 0x10uLL )
              v17 = (_QWORD *)*v17;
            v19 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v16, v17, v18);
            v20 = std::operator<<<std::char_traits<char>>(v19, "\":");
            v21 = " ";
            if ( !a3 )
              v21 = (const char *)word_1802F186A;
            std::operator<<<std::char_traits<char>>(v20, v21);
            std::string::_Tidy_deallocate(&v43);
            std::string::_Tidy_deallocate(v45);
            LODWORD(v41) = v9;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
              (_DWORD)v10 + 64,
              a2,
              a3,
              a4,
              v41);
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
          }
          if ( a3 )
          {
            v9 -= a4;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          v22 = (const void **)std::string::string(v45, v9);
          v23 = std::string::append(v22, "}", 1uLL);
          v44 = 0LL;
          v43 = *(_OWORD *)v23;
          v44 = *((_OWORD *)v23 + 1);
          v23[2] = 0LL;
          v23[3] = (const void *)15;
          *(_BYTE *)v23 = 0;
          v24 = &v43;
          if ( *((_QWORD *)&v44 + 1) >= 0x10uLL )
            v24 = (__int128 *)v43;
          std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v24, v44);
          std::string::_Tidy_deallocate(&v43);
          std::string::_Tidy_deallocate(v45);
        }
        else
        {
          std::operator<<<std::char_traits<char>>(a2, "{}");
        }
        break;
      case 2:
        if ( **(_QWORD **)(a1 + 8) == *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) )
        {
          std::operator<<<std::char_traits<char>>(a2, "[]");
        }
        else
        {
          std::operator<<<std::char_traits<char>>(a2, "[");
          if ( a3 )
          {
            v9 = a4 + Size;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          for ( j = **(_QWORD **)(a1 + 8); ; j += 16LL )
          {
            v32 = *(_QWORD **)(a1 + 8);
            if ( j == v32[1] )
              break;
            if ( j != *v32 )
            {
              v33 = ",\n";
              if ( !a3 )
                v33 = ",";
              std::operator<<<std::char_traits<char>>(a2, v33);
            }
            v34 = (_QWORD *)std::string::string(v45, v9);
            v35 = v34[2];
            if ( v34[3] >= 0x10uLL )
              v34 = (_QWORD *)*v34;
            std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v34, v35);
            std::string::_Tidy_deallocate(v45);
            LODWORD(v41) = v9;
            nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
              j,
              a2,
              a3,
              a4,
              v41);
          }
          if ( a3 )
          {
            v9 -= a4;
            std::operator<<<std::char_traits<char>>(a2, "\n");
          }
          v36 = (_QWORD *)std::string::string(v45, v9);
          v37 = v36[2];
          if ( v36[3] >= 0x10uLL )
            v36 = (_QWORD *)*v36;
          v38 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v36, v37);
          std::operator<<<std::char_traits<char>>(v38, "]");
          std::string::_Tidy_deallocate(v45);
        }
        break;
      case 3:
        v25 = (_QWORD *)std::string::string(&v43, "\"");
        v26 = v25[2];
        if ( v25[3] >= 0x10uLL )
          v25 = (_QWORD *)*v25;
        v27 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(a2, v25, v26);
        v28 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
                v45,
                *(_QWORD **)(a1 + 8));
        v29 = v28[2];
        if ( v28[3] >= 0x10uLL )
          v28 = (_QWORD *)*v28;
        v30 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v27, v28, v29);
        std::operator<<<std::char_traits<char>>(v30, "\"");
        std::string::_Tidy_deallocate(v45);
        std::string::_Tidy_deallocate(&v43);
        break;
      case 4:
        v39 = "true";
        if ( !*(_BYTE *)(a1 + 8) )
          v39 = "false";
        goto LABEL_52;
      case 5:
        std::ostream::operator<<(a2, *(_QWORD *)(a1 + 8));
        break;
      case 7:
        if ( *(double *)(a1 + 8) == 0.0 )
        {
          v40 = _o__dsign();
          v39 = "-0.0";
          if ( !v40 )
            v39 = "0.0";
LABEL_52:
          std::operator<<<std::char_traits<char>>(a2, v39);
        }
        else
        {
          std::ostream::operator<<(a2);
        }
        break;
      case 8:
        std::operator<<<std::char_traits<char>>(a2, "<discarded>");
        break;
      default:
        return;
    }
  }
}
