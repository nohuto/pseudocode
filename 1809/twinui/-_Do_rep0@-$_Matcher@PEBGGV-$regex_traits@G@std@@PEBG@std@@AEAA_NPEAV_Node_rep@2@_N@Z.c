/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1803FEB44
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1803FED18 (-_Do_rep@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180271D74 (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x1803F999C (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9D50 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v3; // r12
  int v6; // esi
  char v7; // di
  __int64 v8; // rcx
  int v9; // r12d
  __int64 v10; // r14
  int v11; // eax
  int v12; // esi
  char v13; // r14
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // r12
  __int64 *v17; // rdx
  __int64 v19; // [rsp+38h] [rbp-49h] BYREF
  const void *v20[3]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h]
  _BYTE v22[24]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v24[24]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v25; // [rsp+98h] [rbp+17h]
  _BYTE v26[24]; // [rsp+A0h] [rbp+1Fh] BYREF

  v3 = a3;
  v6 = 0;
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(&v19, a1);
  v7 = 1;
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_8:
    std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(&v23, a1);
    v13 = 0;
    v14 = *a1;
    if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_11;
    if ( v3 )
    {
      std::_Tgt_state_t<unsigned short const *>::operator=(&v23, a1);
      v13 = 1;
LABEL_11:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v15 = v6++;
          if ( v15 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *a1 = v14;
        a1[4] = v21;
        std::vector<unsigned int>::operator=((__int64)(a1 + 1), v20);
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
            goto LABEL_23;
          std::_Tgt_state_t<unsigned short const *>::operator=(&v23, a1);
          v13 = 1;
        }
        if ( v14 == v16 )
          break;
        v14 = v16;
      }
      v17 = &v19;
      if ( v13 )
        v17 = &v23;
      std::_Tgt_state_t<unsigned short const *>::operator=(a1, v17);
      v7 = v13;
    }
LABEL_23:
    std::vector<HWND__ *>::_Tidy((__int64)v26);
    v25 = 0LL;
    std::vector<HWND__ *>::_Tidy((__int64)v24);
  }
  else
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = v6;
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
      v6 = v12 + 1;
      if ( v6 >= v11 )
      {
        v3 = a3;
        goto LABEL_8;
      }
    }
    std::_Tgt_state_t<unsigned short const *>::operator=(a1, &v19);
    v7 = 0;
  }
  std::vector<HWND__ *>::_Tidy((__int64)v22);
  v21 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v20);
  return v7;
}
