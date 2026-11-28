/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800DDD14
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800DD5D4 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003B918 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x1800DB5EC (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?_Getcoll@?$_Regex_traits@G@std@@QEBAPEBV?$collate@G@2@XZ @ 0x1800DB67C (-_Getcoll@-$_Regex_traits@G@std@@QEBAPEBV-$collate@G@2@XZ.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800DE098 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x1800DE338 (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r15
  _QWORD *v5; // rsi
  unsigned int v6; // ebx
  void *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r14d
  _OWORD *v12; // r13
  unsigned int v13; // esi
  _QWORD *v14; // rdi
  void *v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // ecx
  bool v20; // di
  _OWORD *v21; // rdx
  _OWORD *v22; // rax
  unsigned __int64 v23; // r9
  __int128 v24; // [rsp+40h] [rbp-81h] BYREF
  __int64 v25; // [rsp+50h] [rbp-71h]
  _OWORD *v26; // [rsp+58h] [rbp-69h]
  __int64 v27; // [rsp+60h] [rbp-61h]
  __int64 v28; // [rsp+68h] [rbp-59h]
  __int64 v29; // [rsp+70h] [rbp-51h]
  __int64 v30; // [rsp+78h] [rbp-49h]
  void *v31[2]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v32; // [rsp+90h] [rbp-31h]
  unsigned __int64 v33; // [rsp+98h] [rbp-29h]
  void *v34[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-11h]
  unsigned __int64 v36; // [rsp+B8h] [rbp-9h]
  void *v37[3]; // [rsp+C0h] [rbp-1h] BYREF
  unsigned __int64 v38; // [rsp+D8h] [rbp+17h]

  v30 = -2LL;
  v27 = a4;
  v28 = a3;
  v29 = a2;
  v26 = (_OWORD *)a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)(a1 + 24);
  v36 = 7LL;
  v35 = 0LL;
  LOWORD(v34[0]) = 0;
  v6 = 1;
  if ( a2 != a3 )
  {
    v24 = 0LL;
    v25 = 0LL;
    std::vector<unsigned short>::_Construct<unsigned short const *>(&v24);
    v7 = (void *)v24;
    v8 = (__int64)(*((_QWORD *)&v24 + 1) - v24) >> 1;
    v9 = std::_Regex_traits<unsigned short>::_Getctype((__int64)v5);
    (*(void (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v9 + 56LL))(v9, v7, (__int64)v7 + 2 * v8);
    v10 = std::_Regex_traits<unsigned short>::_Getcoll(v5);
    (*(void (__fastcall **)(__int64, void **, void *, __int64))(*(_QWORD *)v10 + 32LL))(
      v10,
      v31,
      v7,
      (__int64)v7 + 2 * v8);
    v6 = 3;
    if ( v36 >= 8 )
      operator delete(v34[0]);
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(v34[0]) = 0;
    std::wstring::_Assign_rv(v34, v31);
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    if ( v7 )
      operator delete(v7);
  }
  v11 = 0;
  v12 = v26;
  do
  {
    v13 = v6;
    v14 = (_QWORD *)*((_QWORD *)v12 + 3);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    v24 = 0LL;
    v25 = 0LL;
    std::vector<unsigned short>::_Construct<unsigned short const *>(&v24);
    v15 = (void *)v24;
    v16 = (__int64)(*((_QWORD *)&v24 + 1) - v24) >> 1;
    v17 = std::_Regex_traits<unsigned short>::_Getctype((__int64)v14);
    (*(void (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v17 + 56LL))(v17, v15, (__int64)v15 + 2 * v16);
    v18 = std::_Regex_traits<unsigned short>::_Getcoll(v14);
    (*(void (__fastcall **)(__int64, void **, void *, __int64))(*(_QWORD *)v18 + 32LL))(
      v18,
      v37,
      v15,
      (__int64)v15 + 2 * v16);
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    std::wstring::_Assign_rv(v31, v37);
    if ( v38 >= 8 )
      operator delete(v37[0]);
    v38 = 7LL;
    v37[2] = 0LL;
    LOWORD(v37[0]) = 0;
    if ( v15 )
      operator delete(v15);
    v20 = std::operator==<unsigned short>(v31, v34);
    v6 = v13 & 0xFFFFFFF3 | 8;
    if ( v33 >= 8 )
      operator delete(v31[0]);
    if ( v20 )
    {
      v21 = *(_OWORD **)(v4 + 40);
      if ( !v21 )
      {
        v22 = operator new(0x20uLL);
        v21 = v22;
        v26 = v22;
        if ( v22 )
        {
          *v22 = 0LL;
          v22[1] = 0LL;
        }
        else
        {
          v21 = 0LL;
        }
        *(_QWORD *)(v4 + 40) = v21;
      }
      v23 = (unsigned __int64)(unsigned int)v11 >> 3;
      v19 = *((unsigned __int8 *)v21 + v23) | (1 << (v11 & 7));
      *((_BYTE *)v21 + v23) = v19;
    }
    ++v11;
  }
  while ( v11 < 256 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v19,
    v29,
    v28,
    v27,
    v4 + 72);
  if ( v36 >= 8 )
    operator delete(v34[0]);
}
