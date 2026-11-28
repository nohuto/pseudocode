/*
 * XREFs of ??$_Emplace_reallocate@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAVProperty@NetSetup2@@QEAV23@AEBU_NETSETUPPROPERTY@@@Z @ 0x180221050
 * Callers:
 *     ??$emplace_back@AEBU_NETSETUPPROPERTY@@@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAAEAVProperty@NetSetup2@@AEBU_NETSETUPPROPERTY@@@Z @ 0x180221634 (--$emplace_back@AEBU_NETSETUPPROPERTY@@@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@Net.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006FE90 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1802215A4 (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 *     ?_Change_array@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXQEAVProperty@NetSetup2@@_K1@Z @ 0x1802219CC (-_Change_array@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<NetSetup2::Property>::_Emplace_reallocate<_NETSETUPPROPERTY const &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  size_t v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  _QWORD *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // r12
  __int64 v19; // rbx
  _QWORD *v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 result; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rbx
  _QWORD *v26; // rcx
  signed __int64 v27; // rdi
  __int64 v28; // [rsp+20h] [rbp-78h]
  void *v29; // [rsp+30h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp+8h]
  __int64 v31; // [rsp+A8h] [rbp+10h]

  v6 = ((__int64)a2 - *a1) / 48;
  v7 = (a1[1] - *a1) / 48;
  if ( v7 == 0x555555555555555LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v28 = v7 + 1;
  v9 = (a1[2] - *a1) / 48;
  v10 = v9 >> 1;
  if ( v9 <= 0x555555555555555LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 48 * v11;
  if ( v11 > 0x555555555555555LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v29 = v13;
  v30 = 48 * v6;
  v15 = &v13[6 * v6];
  try
  {
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_DWORD *)v15 + 4) = *(_DWORD *)(a3 + 16);
    *((_DWORD *)v15 + 5) = *(_DWORD *)(a3 + 32);
    v16 = *(_QWORD *)(a3 + 40);
    v17 = v16 + *(unsigned int *)(a3 + 36);
    v15[3] = 0LL;
    v15[4] = 0LL;
    v15[5] = 0LL;
    std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(v15 + 3, v16, v17);
    v31 = (__int64)&v14[6 * v6];
    v18 = (_QWORD *)a1[1];
    v19 = *a1;
    if ( a2 == v18 )
    {
      v20 = v14;
      while ( (_QWORD *)v19 != v18 )
      {
        *(_OWORD *)v20 = *(_OWORD *)v19;
        *((_DWORD *)v20 + 4) = *(_DWORD *)(v19 + 16);
        *((_DWORD *)v20 + 5) = *(_DWORD *)(v19 + 20);
        std::vector<enum gsl::byte>::vector<enum gsl::byte>(v20 + 3, v19 + 24);
        v20 += 6;
        v19 += 48LL;
      }
    }
    else
    {
      if ( (_QWORD *)v19 != a2 )
      {
        v24 = v14 + 5;
        v25 = v19 - (_QWORD)v14;
        do
        {
          *(_OWORD *)(v24 - 5) = *(_OWORD *)((char *)v24 + v25 - 40);
          *((_DWORD *)v24 - 6) = *(_DWORD *)((char *)v24 + v25 - 24);
          *((_DWORD *)v24 - 5) = *(_DWORD *)((char *)v24 + v25 - 20);
          *(v24 - 2) = 0LL;
          *(v24 - 1) = 0LL;
          *v24 = 0LL;
          *(v24 - 2) = *(_QWORD *)((char *)v24 + v25 - 16);
          *(v24 - 1) = *(_QWORD *)((char *)v24 + v25 - 8);
          *v24 = *(_QWORD *)((char *)v24 + v25);
          *(_QWORD *)((char *)v24 + v25 - 16) = 0LL;
          *(_QWORD *)((char *)v24 + v25 - 8) = 0LL;
          *(_QWORD *)((char *)v24 + v25) = 0LL;
          *(_OWORD *)((char *)v24 + v25 - 40) = 0uLL;
          *(_QWORD *)((char *)v24 + v25 - 24) = 0LL;
          v24 += 6;
        }
        while ( (_QWORD *)((char *)v24 + v25 - 40) != a2 );
        v18 = (_QWORD *)a1[1];
      }
      v31 = (__int64)v14;
      if ( a2 != v18 )
      {
        v26 = v15 + 11;
        v21 = v30;
        v27 = (char *)&a2[v30 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v14;
        do
        {
          *(_OWORD *)(v26 - 5) = *(_OWORD *)((char *)v26 + v27 - 88);
          *((_DWORD *)v26 - 6) = *(_DWORD *)((char *)v26 + v27 - 72);
          *((_DWORD *)v26 - 5) = *(_DWORD *)((char *)v26 + v27 - 68);
          *(v26 - 2) = 0LL;
          *(v26 - 1) = 0LL;
          *v26 = 0LL;
          *(v26 - 2) = *(_QWORD *)((char *)v26 + v27 - 64);
          *(v26 - 1) = *(_QWORD *)((char *)v26 + v27 - 56);
          *v26 = *(_QWORD *)((char *)v26 + v27 - 48);
          *(_QWORD *)((char *)v26 + v27 - 64) = 0LL;
          *(_QWORD *)((char *)v26 + v27 - 56) = 0LL;
          *(_QWORD *)((char *)v26 + v27 - 48) = 0LL;
          *(_OWORD *)((char *)v26 + v27 - 88) = 0uLL;
          *(_QWORD *)((char *)v26 + v27 - 72) = 0LL;
          v26 += 6;
        }
        while ( (_QWORD *)((char *)v26 + v27 - 88) != v18 );
        goto LABEL_15;
      }
    }
    v21 = v30;
LABEL_15:
    std::vector<NetSetup2::Property>::_Change_array(a1, v14, v28, v11);
    result = v21 + *a1;
  }
  catch ( ... )
  {
    std::vector<NetSetup2::Property>::_Destroy(v22, v31, (__int64)(v15 + 6));
    std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)(48 * v11));
    throw;
  }
  return result;
}
