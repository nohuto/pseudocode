/*
 * XREFs of ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1802097A4
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x18020923C (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x180209664 (--_GMbaeHashCalculator@@QEAAPEAXI@Z.c)
 *     ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x18020A494 (--0MbaeHashCalculator@@QEAA@PEBG@Z.c)
 *     ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x18020A9B0 (-Initialize@MbaeHashCalculator@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MbaeHardwareIdGeneratorBase::Initialize(MbaeHardwareIdGeneratorBase *this)
{
  MbaeHashCalculator *v3; // rax
  const unsigned __int16 *v4; // rdx
  int v5; // ebx
  MbaeHashCalculator *v6; // rcx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_0940f8aec62d387f5617f84b60f14cbe_Traceguids);
  if ( *((_QWORD *)this + 2) )
    return 0LL;
  v3 = (MbaeHashCalculator *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v3 = MbaeHashCalculator::MbaeHashCalculator(v3, v4);
  *((_QWORD *)this + 2) = v3;
  if ( !v3 )
  {
    v5 = -2147024882;
LABEL_11:
    v6 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
    if ( v6 )
      MbaeHashCalculator::`scalar deleting destructor'(v6);
    *((_QWORD *)this + 2) = 0LL;
    goto LABEL_14;
  }
  v5 = MbaeHashCalculator::Initialize(v3);
  if ( v5 < 0 )
    goto LABEL_11;
LABEL_14:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_0940f8aec62d387f5617f84b60f14cbe_Traceguids, v5);
  return (unsigned int)v5;
}
