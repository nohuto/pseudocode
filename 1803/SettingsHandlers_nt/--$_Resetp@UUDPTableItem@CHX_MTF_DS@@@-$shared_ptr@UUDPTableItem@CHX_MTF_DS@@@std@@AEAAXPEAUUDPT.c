/*
 * XREFs of ??$_Resetp@UUDPTableItem@CHX_MTF_DS@@@?$shared_ptr@UUDPTableItem@CHX_MTF_DS@@@std@@AEAAXPEAUUDPTableItem@CHX_MTF_DS@@@Z @ 0x180258C9C
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x180078264 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x18011402C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

void __fastcall std::shared_ptr<CHX_MTF_DS::UDPTableItem>::_Resetp<CHX_MTF_DS::UDPTableItem>(
        _QWORD *a1,
        CHX_MTF_DS::UDPTableItem *a2)
{
  _DWORD *v4; // rax
  _QWORD v5[7]; // [rsp+0h] [rbp-38h] BYREF

  v5[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<CHX_MTF_DS::UDPTableItem>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    std::_Ptr_base<CHandWritingData>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      CHX_MTF_DS::UDPTableItem::`scalar deleting destructor'(a2, (unsigned int)v5);
    throw;
  }
}
