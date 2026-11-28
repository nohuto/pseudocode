/*
 * XREFs of ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18019507C
 * Callers:
 *     ??1?$Optional@VFilterDriver@NetSetup2@@@details@NetSetup2@@QEAA@XZ @ 0x180194F40 (--1-$Optional@VFilterDriver@NetSetup2@@@details@NetSetup2@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@QEAA@XZ @ 0x180194FB8 (--1-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@NetSetup2@@@std@@@std@@QE.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180196D30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180197C20 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?_Destroy@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@2@0@Z @ 0x180198B60 (-_Destroy@-$vector@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@NetSetup.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180198BF4 (-_Tidy@-$vector@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@NetSetup2@@.c)
 *     ??$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA?AV?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@W4_NETSETUP_OBJECT_TYPE@@PEBU_NETSETUPPROPCOMPKEY@@KPEBU_NETSETUPPROP_FILTER_EXPRESSION@@K@Z @ 0x180220DB8 (--$GetAllObjectsInner@VBindingPath@NetSetup2@@@TransactionBase@details@NetSetup2@@AEBA-AV-$vecto.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@2@_K1@Z @ 0x180221918 (-_Change_array@-$vector@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@Net.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void **__fastcall std::vector<NetSetup2::Property>::`scalar deleting destructor'(void **a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = (char *)*a1;
  if ( *a1 )
  {
    v3 = (char *)a1[1];
    if ( v1 != v3 )
    {
      do
      {
        std::vector<unsigned char>::_Tidy((__int64)(v1 + 24));
        v1 += 48;
      }
      while ( v1 != v3 );
      v1 = (char *)*a1;
    }
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(48 * (((_BYTE *)a1[2] - v1) / 48)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
