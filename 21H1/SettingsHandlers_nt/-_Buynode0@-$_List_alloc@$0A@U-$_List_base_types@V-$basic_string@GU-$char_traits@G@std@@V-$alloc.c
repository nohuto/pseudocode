/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x180034830
 * Callers:
 *     _lambda_d6be27003d456e2c08b569babc080681_::operator() @ 0x1800198FC (_lambda_d6be27003d456e2c08b569babc080681_--operator().c)
 *     ??$_Buynode@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@PEAU21@0$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003F67C (--$_Buynode@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_List_buy@V-$basic_.c)
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800C9040 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_List_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800CAC70 (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_List_buy@V-$bas.c)
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800D01F4 (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x30uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  *result = a2;
  result[1] = a3;
  return result;
}
