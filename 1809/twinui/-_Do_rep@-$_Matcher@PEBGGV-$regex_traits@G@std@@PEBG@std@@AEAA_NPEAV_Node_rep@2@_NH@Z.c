/*
 * XREFs of ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1803FED18
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x1803F999C (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9D50 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1803FEB44 (-_Do_rep0@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  __int64 v6; // rbx
  int v8; // eax
  bool v9; // cc
  int v10; // eax
  BOOL v11; // eax
  char matched; // bp
  __int64 v14; // rdi
  int v15; // ecx
  _QWORD *v16; // r13
  __int64 v17; // rax
  bool v18; // r14
  __int64 v19; // rdx
  _QWORD v20[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v21; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  _BYTE v24[24]; // [rsp+58h] [rbp-40h] BYREF
  int v25; // [rsp+A8h] [rbp+10h]

  v20[1] = -2LL;
  v6 = a2;
  v8 = *(_DWORD *)(a2 + 52);
  v9 = v8 <= 0;
  if ( v8 < 0 )
  {
    do
    {
      a2 = *(_QWORD *)(a2 + 16);
      v10 = *(_DWORD *)(a2 + 8);
    }
    while ( v10 != 19 && ((v10 - 16) & 0xFFFFFFFD) != 0 );
    v11 = *(_DWORD *)(a2 + 8) == 19;
    *(_DWORD *)(v6 + 52) = v11;
    v9 = !v11;
  }
  if ( !v9 )
    return std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep0(
             a1,
             v6,
             a3);
  matched = 0;
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(&v21, a1);
  v14 = a1[16] + 16LL * *(unsigned int *)(v6 + 48);
  v15 = *(_DWORD *)v14;
  v25 = *(_DWORD *)v14;
  v16 = *(_QWORD **)(v14 + 8);
  v17 = *a1;
  v20[0] = *a1;
  v18 = !a4 || *v16 != v17;
  if ( *(int *)(v6 + 36) >= 0 && *(_DWORD *)(v6 + 36) <= a4 )
    goto LABEL_27;
  if ( a4 >= *(_DWORD *)(v6 + 32) )
  {
    if ( !a3 )
    {
      matched = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL));
      if ( matched )
        goto LABEL_30;
      if ( v18 )
      {
        std::_Tgt_state_t<unsigned short const *>::operator=(a1, &v21);
LABEL_21:
        *(_DWORD *)v14 = a4 + 1;
        *(_QWORD *)(v14 + 8) = v20;
        v19 = *(_QWORD *)(v6 + 16);
        goto LABEL_28;
      }
LABEL_29:
      std::_Tgt_state_t<unsigned short const *>::operator=(a1, &v21);
      goto LABEL_30;
    }
    if ( v18 )
    {
      *(_DWORD *)v14 = a4 + 1;
      *(_QWORD *)(v14 + 8) = v20;
      matched = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(v6 + 16));
      v15 = v25;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_29;
    }
    if ( matched )
      goto LABEL_30;
    *(_DWORD *)v14 = v15;
    *(_QWORD *)(v14 + 8) = v16;
    std::_Tgt_state_t<unsigned short const *>::operator=(a1, &v21);
    goto LABEL_27;
  }
  if ( v18 )
    goto LABEL_21;
LABEL_27:
  v19 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 16LL);
LABEL_28:
  matched = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
              a1,
              v19);
  if ( !matched )
    goto LABEL_29;
LABEL_30:
  *(_DWORD *)v14 = v25;
  *(_QWORD *)(v14 + 8) = v16;
  std::vector<HWND__ *>::_Tidy((__int64)v24);
  v23 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v22);
  return matched;
}
