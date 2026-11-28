/*
 * XREFs of ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18001E544
 * Callers:
 *     ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x18001E418 (--$_Eqrange@K@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180041450 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::_Eqrange<unsigned long>(
        const struct _GUID *a1,
        _QWORD *a2,
        const unsigned __int64 *a3)
{
  const unsigned __int64 *v3; // r8
  __int64 *v5; // [rsp+20h] [rbp-138h]
  __int64 *v6; // [rsp+20h] [rbp-138h]
  __int64 *v7; // [rsp+28h] [rbp-130h]
  __int64 *v8; // [rsp+30h] [rbp-128h]
  __int64 *v9; // [rsp+38h] [rbp-120h]
  __int64 *v10; // [rsp+40h] [rbp-118h] BYREF
  _QWORD v11[31]; // [rsp+48h] [rbp-110h] BYREF

  v11[1] = a1;
  v11[2] = a1;
  v11[3] = a1;
  v11[4] = a1;
  v5 = *(__int64 **)(*(_QWORD *)&a1->Data1 + 8LL);
  v11[5] = a1;
  v11[6] = a1;
  v11[7] = a1;
  v11[8] = a1;
  v9 = *(__int64 **)&a1->Data1;
  v11[9] = a1;
  v11[10] = a1;
  v11[11] = a1;
  v11[12] = a1;
  v7 = *(__int64 **)&a1->Data1;
  while ( !*((_BYTE *)v5 + 25) )
  {
    v11[13] = a1;
    v11[14] = a1;
    if ( (unsigned __int8)std::less<unsigned long>::operator()(a1, (char *)v5 + 28, a3) )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      if ( *((_BYTE *)v7 + 25) )
      {
        v11[15] = a1;
        v11[16] = a1;
        if ( (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, (char *)v5 + 28) )
          v7 = v5;
      }
      v9 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  if ( *((_BYTE *)v7 + 25) )
  {
    v11[17] = a1;
    v11[18] = a1;
    v11[19] = a1;
    v11[20] = a1;
    v8 = *(__int64 **)(*(_QWORD *)&a1->Data1 + 8LL);
  }
  else
  {
    v8 = (__int64 *)*v7;
  }
  v6 = v8;
  while ( !*((_BYTE *)v6 + 25) )
  {
    v11[21] = a1;
    v11[22] = a1;
    if ( (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, (char *)v6 + 28) )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  v11[23] = a1;
  v11[24] = a1;
  v11[25] = a1;
  v11[26] = a1;
  v10 = v9;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v10, a1, a3);
  v11[27] = a1;
  v11[28] = a1;
  v11[29] = a1;
  v11[30] = a1;
  v11[0] = v7;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v11, a1, v3);
  *a2 = v10;
  a2[1] = v11[0];
  return a2;
}
