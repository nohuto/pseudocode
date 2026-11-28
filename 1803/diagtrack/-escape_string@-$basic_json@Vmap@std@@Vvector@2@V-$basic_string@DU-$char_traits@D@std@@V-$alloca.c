/*
 * XREFs of ?escape_string@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@@Z @ 0x18009FEEC
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x18009E590 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x1800464D8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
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
  unsigned __int8 *i; // r10
  unsigned __int8 v16; // r9
  __int64 v17; // rcx
  char *v18; // r9
  char v19; // cl
  __int128 *v20; // rax
  __int128 *v21; // rax
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v31; // [rsp+20h] [rbp-30h] BYREF
  __int128 v32; // [rsp+30h] [rbp-20h]
  _BYTE v33[3]; // [rsp+40h] [rbp-10h] BYREF
  char v34; // [rsp+43h] [rbp-Dh]
  char v35; // [rsp+44h] [rbp-Ch]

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
    std::string::string(&v31, v6 + v9, v8);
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
          v27 = &v31;
          if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
            v27 = (__int128 *)v31;
          *((_BYTE *)v27 + v13 + 1) = 98;
          break;
        case 9u:
          v26 = &v31;
          if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
            v26 = (__int128 *)v31;
          *((_BYTE *)v26 + v13 + 1) = 116;
          break;
        case 0xAu:
          v25 = &v31;
          if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
            v25 = (__int128 *)v31;
          *((_BYTE *)v25 + v13 + 1) = 110;
          break;
        case 0xCu:
          v24 = &v31;
          if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
            v24 = (__int128 *)v31;
          *((_BYTE *)v24 + v13 + 1) = 102;
          break;
        case 0xDu:
          v23 = &v31;
          if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
            v23 = (__int128 *)v31;
          *((_BYTE *)v23 + v13 + 1) = 114;
          break;
        case 0x22u:
          v22 = &v31;
          if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
            v22 = (__int128 *)v31;
          *((_BYTE *)v22 + v13 + 1) = 34;
          break;
        case 0x5Cu:
          break;
        default:
          if ( v16 > 0x1Fu )
          {
            v21 = &v31;
            if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
              v21 = (__int128 *)v31;
            *((_BYTE *)v21 + v13) = v16;
          }
          else
          {
            v17 = (char)v16;
            v18 = v33;
            qmemcpy(v33, "u00", sizeof(v33));
            v34 = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v17 >> 4];
            v35 = `nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::escape_string'::`22'::hexify[v17 & 0xF];
            do
            {
              v19 = *v18;
              v20 = &v31;
              ++v13;
              if ( *((_QWORD *)&v32 + 1) >= 0x10uLL )
                v20 = (__int128 *)v31;
              ++v18;
              *((_BYTE *)v20 + v13) = v19;
            }
            while ( v18 - v33 != 5 );
          }
          ++v13;
          continue;
      }
      v13 += 2LL;
    }
    v28 = v32;
    *(_QWORD *)&v32 = 0LL;
    v29 = v31;
    *((_QWORD *)&v32 + 1) = 15LL;
    LOBYTE(v31) = 0;
    *(_OWORD *)a1 = v29;
    *(_OWORD *)(a1 + 16) = v28;
    std::string::_Tidy_deallocate((__int64)&v31);
  }
  else
  {
LABEL_60:
    std::string::string((_QWORD *)a1, (__int64)v2);
  }
  return a1;
}
