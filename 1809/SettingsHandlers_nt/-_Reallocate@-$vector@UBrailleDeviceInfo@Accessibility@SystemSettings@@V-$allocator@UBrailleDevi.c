/*
 * XREFs of ?_Reallocate@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800B2D78
 * Callers:
 *     ?_Reserve@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800B30A4 (-_Reserve@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@U123@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B728 (--$_Uninit_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@PEAU123@V-$allocator@UBraill.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18009E880 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reallocate(
        void ***a1,
        unsigned __int64 a2)
{
  void **v4; // rdi
  void **v5; // r12
  void **v6; // rbx
  signed __int64 v7; // r14

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFLL || (v4 = (void **)operator new(a2 << 7)) == 0LL )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::Accessibility::BrailleDeviceInfo *,SystemSettings::Accessibility::BrailleDeviceInfo *,std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>,SystemSettings::Accessibility::BrailleDeviceInfo>(
      *a1,
      a1[1],
      v4);
    v5 = a1[1];
    v6 = *a1;
    v7 = (char *)v5 - (char *)*a1;
    if ( *a1 )
    {
      if ( v6 != v5 )
      {
        do
        {
          SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v6);
          v6 += 16;
        }
        while ( v6 != v5 );
        v6 = *a1;
      }
      operator delete(v6);
    }
    a1[2] = &v4[16 * a2];
    a1[1] = (void **)((char *)v4 + (v7 & 0xFFFFFFFFFFFFFF80uLL));
    *a1 = v4;
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
}
