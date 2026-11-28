/*
 * XREFs of ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x18023823C
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180237D00 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x180238108 (--_GMbaeHashCalculator@@QEAAPEAXI@Z.c)
 *     ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x180238E90 (--0MbaeHashCalculator@@QEAA@PEBG@Z.c)
 *     ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x180239350 (-Initialize@MbaeHashCalculator@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MbaeHardwareIdGeneratorBase::Initialize(MbaeHardwareIdGeneratorBase *this)
{
  MbaeHashCalculator *v3; // rax
  const unsigned __int16 *v4; // rdx
  MbaeHashCalculator *v5; // rcx
  int v6; // ebx
  MbaeHashCalculator *v7; // rcx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_0940f8aec62d387f5617f84b60f14cbe_Traceguids);
  if ( *((_QWORD *)this + 2) )
    return 0LL;
  v3 = (MbaeHashCalculator *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v5 = MbaeHashCalculator::MbaeHashCalculator(v3, v4);
  else
    v5 = 0LL;
  *((_QWORD *)this + 2) = v5;
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
    v6 = MbaeHashCalculator::Initialize(v5);
  if ( v6 < 0 )
  {
    v7 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
    if ( v7 )
      MbaeHashCalculator::`scalar deleting destructor'(v7);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_0940f8aec62d387f5617f84b60f14cbe_Traceguids, v6);
  return (unsigned int)v6;
}
