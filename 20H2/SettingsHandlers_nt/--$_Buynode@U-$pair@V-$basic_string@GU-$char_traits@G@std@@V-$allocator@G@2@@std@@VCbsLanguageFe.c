/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@1@@Z @ 0x1800D8724
 * Callers:
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800D1C78 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D4500 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$ch_ea_1800D4500.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<std::wstring const,CbsLanguageFeature>>::_Buynode<std::pair<std::wstring,CbsLanguageFeature>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const,CbsLanguageFeature>>>::_Buynode0(
         a1,
         a2,
         a3);
  v5[5] = 7LL;
  v5[4] = 0LL;
  *((_WORD *)v5 + 8) = 0;
  std::wstring::_Assign_rv(v5 + 2, a4);
  v6 = a4 + 4;
  v5[6] = 0LL;
  if ( v5 + 6 != v6 )
  {
    v5[6] = *v6;
    *v6 = 0LL;
  }
  v5[10] = 7LL;
  v5[9] = 0LL;
  *((_WORD *)v5 + 28) = 0;
  std::wstring::_Assign_rv(v5 + 7, v6 + 1);
  *((_DWORD *)v5 + 22) = *((_DWORD *)v6 + 10);
  return v5;
}
