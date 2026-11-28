/*
 * XREFs of ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180237E70
 * Callers:
 *     ?GenerateInternal@MbaeGsmIccIdHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180238400 (-GenerateInternal@MbaeGsmIccIdHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802384D0 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D19C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800C8F10 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x1802116A0 (WPP_SF_SS.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180230A5C (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18023198C (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Calculate@MbaeHashCalculator@@QEAAJPEAG@Z @ 0x180238ADC (-Calculate@MbaeHashCalculator@@QEAAJPEAG@Z.c)
 *     ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180238D38 (-GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DecadeDecompositionMbaeHardwareIdGenerator::GenerateInternal(
        DecadeDecompositionMbaeHardwareIdGenerator *this,
        unsigned __int16 *a2,
        HSTRING__ *a3)
{
  int HashShortString; // ebx
  char v7; // r15
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // r8
  USHORT v11; // dx
  TRACEHANDLE v12; // rcx
  unsigned __int64 v13; // r14
  size_t v15; // rax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // r15
  unsigned __int64 v18; // rsi
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rcx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rcx
  unsigned __int16 *v23; // rdi
  OLECHAR *v24; // rdi
  BSTR bstrString; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int16 *v26; // [rsp+88h] [rbp+10h]
  unsigned __int16 *v27; // [rsp+98h] [rbp+20h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
  HashShortString = 0;
  v7 = 0;
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  if ( !a2 || !a3 )
    return 2147942487LL;
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_SS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), (__int64)&WPP_GLOBAL_Control, v8, (const HSTRING__ *)a2, a3);
    v9 = WPP_GLOBAL_Control;
  }
  LODWORD(v10) = *((_DWORD *)this + 10);
  if ( !(_DWORD)v10 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    *((_DWORD *)this + 10) = v10;
    if ( !(_DWORD)v10 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        return 2147942487LL;
      v11 = 17;
      v12 = *(_QWORD *)(WPP_GLOBAL_Control + 16LL);
LABEL_28:
      WPP_SF_(v12, v11, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
      return 2147942487LL;
    }
    v7 = 1;
    v9 = WPP_GLOBAL_Control;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( *((_WORD *)a3 + v13) );
  if ( v13 >= 0x15 )
  {
    if ( (_UNKNOWN *)v9 == &WPP_GLOBAL_Control || (*(_BYTE *)(v9 + 28) & 2) == 0 )
      return 2147942487LL;
    v11 = 18;
    goto LABEL_27;
  }
  if ( v13 < (unsigned int)(v10 + 2) )
  {
    if ( (_UNKNOWN *)v9 == &WPP_GLOBAL_Control || (*(_BYTE *)(v9 + 28) & 2) == 0 )
      return 2147942487LL;
    v11 = 19;
LABEL_27:
    v12 = *(_QWORD *)(v9 + 16);
    goto LABEL_28;
  }
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(v9 + 16), 0x14u, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids, v10);
  if ( !v7 || !wcsncmp(a2, (const wchar_t *)a3, *((unsigned int *)this + 10)) )
  {
    v15 = 2 * (v13 + 1);
    if ( !is_mul_ok(v13 + 1, 2uLL) )
      v15 = -1LL;
    v16 = (unsigned __int16 *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
    v17 = v16;
    if ( v16 )
    {
      v16[v13] = 0;
      v18 = v13 - 2;
      if ( v13 - 2 >= *((unsigned int *)this + 10) )
      {
        v19 = &v16[v18];
        v26 = v19;
        do
        {
          if ( v18 )
          {
            v20 = v17;
            v21 = v18;
            do
            {
              *v20 = *(unsigned __int16 *)((char *)v20 + (char *)a3 - (char *)v17);
              ++v20;
              --v21;
            }
            while ( v21 );
            v19 = v26;
          }
          if ( v18 < v13 )
          {
            v22 = v13 - v18;
            v23 = v19;
            while ( v22 )
            {
              *v23++ = 88;
              --v22;
            }
          }
          HashShortString = MbaeHashCalculator::Calculate(*((MbaeHashCalculator **)this + 2), v17);
          if ( HashShortString < 0 )
            break;
          bstrString = 0LL;
          HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, *((const unsigned __int16 **)this + 1));
          if ( HashShortString < 0
            || (v27 = 0LL,
                HashShortString = MbaeHashCalculator::GetHashShortString(
                                    *((MbaeHashCalculator **)this + 2),
                                    (const unsigned __int16 **)&v27),
                HashShortString < 0)
            || (HashShortString = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrString, v27), HashShortString < 0) )
          {
            v24 = bstrString;
          }
          else
          {
            v24 = bstrString;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
            {
              WPP_SF_S(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x16u,
                &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids,
                (const HSTRING__ *)bstrString);
            }
            if ( !(unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                  (__int64)this + 24,
                                  (const struct ATL::CComBSTR *)&bstrString) )
              HashShortString = -2147024882;
          }
          SysFreeString(v24);
          --v18;
          v19 = --v26;
        }
        while ( v18 >= *((unsigned int *)this + 10) );
      }
      operator delete[](v17);
    }
    else
    {
      HashShortString = -2147024882;
    }
    memset(a3, 0, 2 * v13);
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x17u,
        &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids,
        HashShortString);
    return (unsigned int)HashShortString;
  }
  else
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x15u, &WPP_ac92ba1cddde3e494156cf957ad61c98_Traceguids);
    return 2147943604LL;
  }
}
