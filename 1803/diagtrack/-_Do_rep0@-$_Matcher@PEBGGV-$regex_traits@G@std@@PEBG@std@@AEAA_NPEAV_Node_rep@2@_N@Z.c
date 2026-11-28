/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180136CBC
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180136E64 (-_Do_rep@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x18012F9DC (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x18012FC90 (--1-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012FD60 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012FDAC (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18013769C (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v6; // bl
  int v7; // esi
  __int64 v8; // rcx
  int v9; // r15d
  __int64 v10; // r14
  int v11; // eax
  int v12; // esi
  char v13; // r14
  __int64 v14; // r12
  int v15; // eax
  __int64 v16; // r15
  __int64 *v17; // rdx
  _QWORD v19[8]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v21[56]; // [rsp+78h] [rbp-60h] BYREF

  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(&v20, a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_7:
    std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(v19, a1);
    v13 = 0;
    v14 = *a1;
    if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_10;
    if ( a3 )
    {
      std::_Tgt_state_t<unsigned short const *>::operator=((__int64)v19, (__int64)a1);
      v13 = 1;
LABEL_10:
      while ( 1 )
      {
        v15 = v7;
        if ( *(_DWORD *)(a2 + 36) != -1 && v7 >= *(_DWORD *)(a2 + 36) )
          break;
        ++v7;
        if ( *(_DWORD *)(a2 + 36) == -1 )
          v7 = v15;
        *a1 = v14;
        std::vector<bool>::operator=((__int64)(a1 + 1), (__int64)v21);
        if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v16 = *a1;
        if ( (unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_21;
          std::_Tgt_state_t<unsigned short const *>::operator=((__int64)v19, (__int64)a1);
          v13 = 1;
        }
        if ( v14 == v16 )
          break;
        v14 = v16;
      }
      v17 = &v20;
      if ( v13 )
        v17 = v19;
      std::_Tgt_state_t<unsigned short const *>::operator=((__int64)a1, (__int64)v17);
      v6 = v13;
    }
    else
    {
LABEL_21:
      v6 = 1;
    }
    std::_Tgt_state_t<unsigned short const *>::~_Tgt_state_t<unsigned short const *>((__int64)v19);
  }
  else
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = v7;
      v10 = v8;
      if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      v8 = *a1;
      v11 = *(_DWORD *)(a2 + 32);
      v12 = v11 - 1;
      if ( v10 != *a1 )
        v12 = v9;
      v7 = v12 + 1;
      if ( v7 >= v11 )
        goto LABEL_7;
    }
    std::_Tgt_state_t<unsigned short const *>::operator=((__int64)a1, (__int64)&v20);
  }
  std::_Tgt_state_t<unsigned short const *>::~_Tgt_state_t<unsigned short const *>((__int64)&v20);
  return v6;
}
