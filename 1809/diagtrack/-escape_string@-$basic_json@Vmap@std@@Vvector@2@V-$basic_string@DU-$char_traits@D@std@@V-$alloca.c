/*
 * XREFs of ?escape_string@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@@Z @ 0x1800BD1CC
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800BBFF4 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18005890C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string(
        __int64 a1,
        _QWORD *a2)
{
  unsigned __int8 *v2; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  __int64 v6; // r10
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  bool v10; // cc
  char *v11; // r9
  char v12; // al
  __int64 v13; // rdx
  unsigned __int8 *v14; // r8
  unsigned __int8 *i; // r11
  unsigned __int8 v16; // r9
  unsigned __int8 v17; // cl
  __int64 v18; // r10
  __int64 v19; // rax
  char *v20; // r9
  char v21; // cl
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 *v28; // rax
  __int128 *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v33; // [rsp+20h] [rbp-30h] BYREF
  __int128 v34; // [rsp+30h] [rbp-20h]
  _BYTE v35[3]; // [rsp+40h] [rbp-10h] BYREF
  char v36; // [rsp+43h] [rbp-Dh]
  char v37; // [rsp+44h] [rbp-Ch]

  v2 = (unsigned __int8 *)a2;
  v4 = a2;
  if ( a2[3] >= 0x10uLL )
    v4 = (_QWORD *)*a2;
  v5 = a2 + 2;
  v6 = a2[2];
  v7 = (unsigned __int64)v4 + v6;
  if ( a2[3] >= 0x10uLL )
    a2 = (_QWORD *)*a2;
  v8 = v7 - (_QWORD)a2;
  v9 = 0LL;
  v10 = (unsigned __int64)a2 <= v7;
  v11 = (char *)a2;
  if ( !v10 )
    v8 = 0LL;
  if ( !v8 )
    goto LABEL_60;
  do
  {
    v12 = *v11;
    if ( *v11 >= 8 && (v12 <= 10 || v12 > 11 && (v12 <= 13 || v12 == 34 || v12 == 92)) )
    {
      ++v9;
    }
    else if ( (unsigned __int8)v12 <= 0x1Fu )
    {
      v9 += 5LL;
    }
    ++v11;
  }
  while ( v11 - (char *)a2 != v8 );
  if ( v9 )
  {
    LOBYTE(v8) = 92;
    std::string::string(&v33, v6 + v9, v8);
    v13 = 0LL;
    v14 = v2;
    if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
    {
      v14 = *(unsigned __int8 **)v2;
      v2 = *(unsigned __int8 **)v2;
    }
    for ( i = &v2[*v5]; v14 != i; ++v14 )
    {
      v16 = *v14;
      switch ( *v14 )
      {
        case 8u:
          v29 = &v33;
          if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
            v29 = (__int128 *)v33;
          *((_BYTE *)v29 + v13 + 1) = 98;
          break;
        case 9u:
          v28 = &v33;
          if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
            v28 = (__int128 *)v33;
          *((_BYTE *)v28 + v13 + 1) = 116;
          break;
        case 0xAu:
          v27 = &v33;
          if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
            v27 = (__int128 *)v33;
          *((_BYTE *)v27 + v13 + 1) = 110;
          break;
        case 0xCu:
          v26 = &v33;
          if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
            v26 = (__int128 *)v33;
          *((_BYTE *)v26 + v13 + 1) = 102;
          break;
        case 0xDu:
          v25 = &v33;
          if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
            v25 = (__int128 *)v33;
          *((_BYTE *)v25 + v13 + 1) = 114;
          break;
        case 0x22u:
          v24 = &v33;
          if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
            v24 = (__int128 *)v33;
          *((_BYTE *)v24 + v13 + 1) = 34;
          break;
        case 0x5Cu:
          break;
        default:
          if ( v16 > 0x1Fu )
          {
            v23 = &v33;
            if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
              v23 = (__int128 *)v33;
            *((_BYTE *)v23 + v13) = v16;
          }
          else
          {
            v17 = *v14;
            v18 = 5LL;
            qmemcpy(v35, "u00", sizeof(v35));
            v19 = (__int64)(char)v16 >> 4;
            v20 = v35;
            v36 = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v19];
            v37 = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v17 & 0xF];
            do
            {
              v21 = *v20;
              v22 = &v33;
              ++v13;
              if ( *((_QWORD *)&v34 + 1) >= 0x10uLL )
                v22 = (__int128 *)v33;
              ++v20;
              *((_BYTE *)v22 + v13) = v21;
              --v18;
            }
            while ( v18 );
          }
          ++v13;
          continue;
      }
      v13 += 2LL;
    }
    v30 = v34;
    *(_QWORD *)&v34 = 0LL;
    v31 = v33;
    *((_QWORD *)&v34 + 1) = 15LL;
    LOBYTE(v33) = 0;
    *(_OWORD *)a1 = v31;
    *(_OWORD *)(a1 + 16) = v30;
    std::string::_Tidy_deallocate((__int64)&v33);
  }
  else
  {
LABEL_60:
    std::string::string((_QWORD *)a1, (__int64)v2);
  }
  return a1;
}
