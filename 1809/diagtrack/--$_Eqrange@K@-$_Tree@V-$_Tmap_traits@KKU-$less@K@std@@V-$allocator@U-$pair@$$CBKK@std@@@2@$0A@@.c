/*
 * XREFs of ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18002CF44
 * Callers:
 *     ?equal_range@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x180036584 (-equal_range@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@s.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18002D070 (--$_Eqrange@K@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@_ea_18002D070.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Eqrange<unsigned long>(
        const struct _GUID *a1,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v7[11]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v8; // [rsp+90h] [rbp-18h] BYREF
  __int64 v9; // [rsp+98h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Eqrange<unsigned long>(
    a1,
    &v8,
    a3);
  v7[1] = a1;
  v7[2] = a1;
  v7[3] = a1;
  v7[5] = a1;
  v7[4] = v8;
  v6 = v8;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v6, a1, v3);
  v7[6] = a1;
  v7[7] = a1;
  v7[8] = a1;
  v7[10] = a1;
  v7[9] = v9;
  v7[0] = v9;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v7, a1, v4);
  *a2 = v6;
  a2[1] = v7[0];
  return a2;
}
