/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x1801293C8
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014E1B0 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180151520 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     std::_Remove_if_CHX_MTF_DS::UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x1801291E0 (std--_Remove_if_CHX_MTF_DS--UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x180141FA4 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 */

_QWORD *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_84bbd2ef086951b42c619cedd94ef2a4___(
        _QWORD *a1,
        const struct CHX_MTF_DS::UDPEntry *a2,
        const struct CHX_MTF_DS::UDPEntry *a3,
        CHX_MTF_DS::UDPEntry *a4)
{
  const struct CHX_MTF_DS::UDPEntry *v6; // rsi

  v6 = a2;
  if ( a2 == a3 )
    goto LABEL_6;
  do
  {
    if ( CHX_MTF_DS::UDPEntry::Equals(a4, v6) )
      break;
    v6 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v6 + 120);
  }
  while ( v6 != a3 );
  if ( v6 == a3 )
LABEL_6:
    *a1 = v6;
  else
    *a1 = std::_Remove_if_CHX_MTF_DS::UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___(
            (__int64)v6,
            a3,
            a4);
  return a1;
}
