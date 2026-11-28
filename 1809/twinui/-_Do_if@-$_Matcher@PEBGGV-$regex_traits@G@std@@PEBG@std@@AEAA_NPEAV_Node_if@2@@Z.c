/*
 * XREFs of ?_Do_if@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1803FE9CC
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x1803F999C (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803F9D50 (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  char v4; // di
  int v5; // r15d
  char v6; // r14
  __int64 v7; // rdi
  __int64 *v8; // rdx
  __int64 v10; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v12; // [rsp+58h] [rbp-19h]
  _BYTE v13[24]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v14; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v15[24]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+98h] [rbp+27h]
  _BYTE v17[24]; // [rsp+A0h] [rbp+2Fh] BYREF

  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(&v10, (_QWORD *)a1);
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(&v14, (_QWORD *)a1);
  v4 = 0;
  v5 = -1;
  if ( a2 )
  {
    v6 = 1;
    do
    {
      std::_Tgt_state_t<unsigned short const *>::operator=((_QWORD *)a1, &v10);
      if ( (unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                              a1,
                              *(_QWORD *)(a2 + 16)) )
      {
        if ( !*(_BYTE *)(a1 + 200) )
          goto LABEL_12;
        v7 = (*(_QWORD *)a1 - v10) >> 1;
        if ( v5 < (int)v7 )
        {
          std::_Tgt_state_t<unsigned short const *>::operator=(&v14, (_QWORD *)a1);
          v5 = v7;
        }
        v4 = 1;
      }
      a2 = *(_QWORD *)(a2 + 40);
    }
    while ( a2 );
  }
  v8 = &v10;
  if ( v4 )
    v8 = &v14;
  std::_Tgt_state_t<unsigned short const *>::operator=((_QWORD *)a1, v8);
  v6 = v4;
LABEL_12:
  std::vector<HWND__ *>::_Tidy((__int64)v17);
  v16 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v15);
  std::vector<HWND__ *>::_Tidy((__int64)v13);
  v12 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v11);
  return v6;
}
