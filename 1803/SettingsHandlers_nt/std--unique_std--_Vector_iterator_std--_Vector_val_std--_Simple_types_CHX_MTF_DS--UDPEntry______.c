/*
 * XREFs of std::unique_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_a4eb9d605fb22738f8893ab6998c311b___ @ 0x180049100
 * Callers:
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180149410 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014B950 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x1801356D8 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 */

const struct CHX_MTF_DS::UDPEntry **__fastcall std::unique_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_a4eb9d605fb22738f8893ab6998c311b___(
        const struct CHX_MTF_DS::UDPEntry **a1,
        __int64 a2,
        const struct CHX_MTF_DS::UDPEntry *a3)
{
  const struct CHX_MTF_DS::UDPEntry *v3; // rdi
  CHX_MTF_DS::UDPEntry *v4; // rbx
  const struct CHX_MTF_DS::UDPEntry *v6; // rbp
  const struct CHX_MTF_DS::UDPEntry *v7; // rsi
  const struct CHX_MTF_DS::UDPEntry **result; // rax

  v3 = a3;
  v4 = (CHX_MTF_DS::UDPEntry *)a2;
  if ( (const struct CHX_MTF_DS::UDPEntry *)a2 != a3 )
  {
    v6 = (const struct CHX_MTF_DS::UDPEntry *)(a2 + 120);
    if ( (const struct CHX_MTF_DS::UDPEntry *)(a2 + 120) != a3 )
    {
      while ( 1 )
      {
        v7 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 + 120);
        if ( CHX_MTF_DS::UDPEntry::Equals(v4, v6) )
          break;
        v4 = v6;
        v6 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 + 120);
        if ( v7 == v3 )
          goto LABEL_11;
      }
      while ( v7 != v3 )
      {
        if ( !CHX_MTF_DS::UDPEntry::Equals(v4, v7) )
        {
          v4 = (CHX_MTF_DS::UDPEntry *)((char *)v4 + 120);
          CHX_MTF_DS::UDPEntry::operator=(v4, v7);
        }
        v7 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v7 + 120);
      }
      v3 = (CHX_MTF_DS::UDPEntry *)((char *)v4 + 120);
    }
  }
LABEL_11:
  result = a1;
  *a1 = v3;
  return result;
}
