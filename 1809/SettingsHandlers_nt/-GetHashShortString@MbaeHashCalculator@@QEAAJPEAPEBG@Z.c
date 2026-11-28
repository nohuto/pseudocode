/*
 * XREFs of ?GetHashShortString@MbaeHashCalculator@@QEAAJPEAPEBG@Z @ 0x180238D38
 * Callers:
 *     ?GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180237E70 (-GenerateInternal@DecadeDecompositionMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ?GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x1802386C8 (-GenerateInternal@SimpleMbaeHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D19C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x180211638 (WPP_SF_S.c)
 *     ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x180239184 (-Encode@Base57Encoder@@SAJHPEBEHPEAG@Z.c)
 */

__int64 __fastcall MbaeHashCalculator::GetHashShortString(MbaeHashCalculator *this, const unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // edi
  unsigned __int8 *v6; // rsi
  int v7; // eax
  __int64 v8; // r9
  int v9; // r15d
  _WORD *v11; // rax
  size_t v12; // rax
  _WORD *v13; // rax
  signed __int64 v14; // rbp
  const unsigned __int8 *v15; // rax
  signed __int64 i; // r10
  unsigned __int8 *v17; // r9
  unsigned __int8 v18; // cl

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x16u, &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  v6 = 0LL;
  v7 = 11 * (*((_DWORD *)this + 24) >> 1) / 8;
  v8 = v7;
  v9 = v7 + 1;
  if ( *(_BYTE *)this && (*((_BYTE *)this + 96) & 1) == 0 )
  {
    if ( !a2 )
    {
      if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 0x10) != 0 )
        WPP_SF_(*(_QWORD *)(v4 + 16), 0x18u, &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids);
      return 2147500035LL;
    }
    *a2 = (const unsigned __int16 *)&Environment;
    v11 = (_WORD *)*((_QWORD *)this + 15);
    if ( !v11 )
    {
      v12 = 2 * (v8 + 1);
      if ( !is_mul_ok(v8 + 1, 2uLL) )
        v12 = -1LL;
      v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)this + 15) = v13;
      if ( !v13 )
      {
        v5 = -2147024882;
LABEL_29:
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids, v5);
        }
        return (unsigned int)v5;
      }
      *v13 = 0;
      v11 = (_WORD *)*((_QWORD *)this + 15);
    }
    if ( *v11 )
      goto LABEL_24;
    v14 = *((_DWORD *)this + 24) >> 1;
    v15 = (const unsigned __int8 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (unsigned __int8 *)v15;
    if ( v15 && (_DWORD)v14 )
    {
      for ( i = 0LL; i < v14; ++i )
      {
        v17 = (unsigned __int8 *)&v15[i];
        v18 = *(_BYTE *)(*((_QWORD *)this + 13) + i) ^ *(_BYTE *)((unsigned int)v14 + i + *((_QWORD *)this + 13));
        *v17 = v18;
      }
    }
    v5 = Base57Encoder::Encode(v14, v15, v9, *((unsigned __int16 **)this + 15));
    if ( v5 >= 0 )
    {
LABEL_24:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
        WPP_SF_S(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x19u,
          &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids,
          *((const HSTRING__ **)this + 15));
      *a2 = (const unsigned __int16 *)*((_QWORD *)this + 15);
    }
    if ( v6 )
      operator delete[](v6);
    goto LABEL_29;
  }
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(v4 + 16), 0x17u, &WPP_fb7609f8c758343bac2ef26aa8f03a1b_Traceguids);
  return 2147947423LL;
}
