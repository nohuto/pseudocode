/*
 * XREFs of ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1801FBC24
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1801FB770 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x1801FC968 (-Initialize@MbaeHashCalculator@@QEAAJXZ.c)
 *     ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1801FCB7C (-Cleanup@MbaeHashCalculator@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MbaeHardwareIdGeneratorBase::Initialize(MbaeHardwareIdGeneratorBase *this)
{
  char *v3; // rax
  char *v4; // rbx
  int v5; // ebx
  MbaeHashCalculator *v6; // rsi

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_214f7b81fd9e37cf72c934c53bd56f8c_Traceguids);
  if ( *((_QWORD *)this + 2) )
    return 0LL;
  v3 = (char *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    *v3 = 0;
    *((_QWORD *)v3 + 9) = 0LL;
    *((_DWORD *)v3 + 20) = 0;
    *((_QWORD *)v3 + 11) = 0LL;
    *((_DWORD *)v3 + 24) = 0;
    *((_QWORD *)v3 + 13) = 0LL;
    *((_QWORD *)v3 + 14) = 0LL;
    *((_QWORD *)v3 + 15) = 0LL;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids);
    StringCchCopyW(v4 + 2, 32LL, (char *)L"SHA256");
    *((_WORD *)v4 + 32) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 2) = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_15:
    v6 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_9913df98ad7f36ba41d621b1e4c093ff_Traceguids);
      MbaeHashCalculator::Cleanup(v6);
      operator delete(v6);
    }
    *((_QWORD *)this + 2) = 0LL;
    goto LABEL_21;
  }
  v5 = MbaeHashCalculator::Initialize((MbaeHashCalculator *)v4);
  if ( v5 < 0 )
    goto LABEL_15;
LABEL_21:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_214f7b81fd9e37cf72c934c53bd56f8c_Traceguids, v5);
  return (unsigned int)v5;
}
