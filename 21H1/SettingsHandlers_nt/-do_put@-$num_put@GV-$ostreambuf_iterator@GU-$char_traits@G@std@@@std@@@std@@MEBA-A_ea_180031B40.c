/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x180031B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x18003358C (--4-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180044038 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  __int64 v9; // rbx
  __int64 *v10; // rdi
  void (__fastcall ***v11)(_QWORD, __int64); // r8
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  void **v19; // rsi
  __int128 v21; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-31h]
  void *v23[2]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+80h] [rbp-19h]
  unsigned __int64 v25; // [rsp+88h] [rbp-11h]

  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    v9 = **(_QWORD **)(a4 + 64);
    *(_QWORD *)&v21 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = (__int64 *)std::use_facet<std::numpunct<unsigned short>>(&v21);
    if ( v9 )
    {
      v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      v11 = v12;
      if ( v12 )
        (**v12)(v12, 1LL);
    }
    v25 = 7LL;
    v24 = 0LL;
    LOWORD(v23[0]) = 0;
    v13 = *v10;
    if ( a6 )
      (*(void (__fastcall **)(__int64 *, __int128 *, void (__fastcall ***)(_QWORD, __int64)))(v13 + 56))(v10, &v21, v11);
    else
      (*(void (__fastcall **)(__int64 *, __int128 *, void (__fastcall ***)(_QWORD, __int64)))(v13 + 48))(v10, &v21, v11);
    v25 = 7LL;
    v24 = 0LL;
    LOWORD(v23[0]) = 0;
    std::wstring::_Assign_rv(v23, &v21);
    if ( v22 >= 8 )
      operator delete((void *)v21);
    v14 = *(_QWORD *)(a4 + 40);
    v15 = v24;
    if ( v14 <= 0 || v14 <= v24 )
      v16 = 0LL;
    else
      v16 = v14 - v24;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v17 = *a3;
      v21 = *a3;
      if ( v16 )
      {
        do
        {
          std::ostreambuf_iterator<unsigned short>::operator=(&v21, a5);
          --v16;
        }
        while ( v16 );
        v17 = v21;
      }
      *a3 = v17;
      v16 = 0LL;
    }
    v18 = *a3;
    v21 = *a3;
    v19 = v23;
    if ( v25 >= 8 )
      v19 = (void **)v23[0];
    if ( v15 )
    {
      do
      {
        std::ostreambuf_iterator<unsigned short>::operator=(&v21, *(unsigned __int16 *)v19);
        v19 = (void **)((char *)v19 + 2);
        --v15;
      }
      while ( v15 );
      v18 = v21;
    }
    *(_QWORD *)(a4 + 40) = 0LL;
    v21 = v18;
    if ( v16 )
    {
      do
      {
        std::ostreambuf_iterator<unsigned short>::operator=(&v21, a5);
        --v16;
      }
      while ( v16 );
      v18 = v21;
    }
    *a2 = v18;
    if ( v25 >= 8 )
      operator delete(v23[0]);
  }
  else
  {
    v21 = *a3;
    (*(void (__fastcall **)(__int64, _OWORD *, __int128 *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v21);
  }
  return a2;
}
