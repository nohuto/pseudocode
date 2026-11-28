/*
 * XREFs of ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1802377EC
 * Callers:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x180231CC0 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180237AC8 (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180237D54 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MbaeClientHardwareIdGenerator::Create(int a1, MbaeHardwareIdGeneratorBase **a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // edi
  MbaeHardwareIdGeneratorBase *v8; // rax
  MbaeHardwareIdGeneratorBase *v9; // rbx
  MbaeHardwareIdGeneratorBase *v10; // rax
  MbaeHardwareIdGeneratorBase *v11; // rax
  MbaeHardwareIdGeneratorBase *v12; // rax
  MbaeHardwareIdGeneratorBase *v13; // rax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_46d130e03e2f3ebdeeb2481b7810f290_Traceguids, a1);
  *a2 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 != 1 )
          {
            v7 = -2147024809;
            goto LABEL_30;
          }
          v8 = (MbaeHardwareIdGeneratorBase *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v8;
          if ( v8 )
          {
            MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(v8, L"MBAE:4:");
            *(_QWORD *)v9 = &MbaeGsmNameHardwareIdGenerator::`vftable';
          }
          else
          {
            v9 = 0LL;
          }
        }
        else
        {
          v10 = (MbaeHardwareIdGeneratorBase *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v9 = v10;
          if ( v10 )
          {
            MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(v10, L"MBAE:3:");
            *(_QWORD *)v9 = &MbaeCdmaNameHardwareIdGenerator::`vftable';
          }
          else
          {
            v9 = 0LL;
          }
        }
      }
      else
      {
        v11 = (MbaeHardwareIdGeneratorBase *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v11;
        if ( v11 )
        {
          MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(v11, L"MBAE:2:");
          *(_QWORD *)v9 = &MbaeCdmaIdHardwareIdGenerator::`vftable';
        }
        else
        {
          v9 = 0LL;
        }
      }
    }
    else
    {
      v12 = (MbaeHardwareIdGeneratorBase *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v12;
      if ( v12 )
      {
        MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(v12, L"MBAE:1:");
        *((_DWORD *)v9 + 10) = 6;
        *(_QWORD *)v9 = &MbaeGsmIccIdHardwareIdGenerator::`vftable';
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  else
  {
    v13 = (MbaeHardwareIdGeneratorBase *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v13;
    if ( v13 )
    {
      MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(v13, L"MBAE:0:");
      *((_DWORD *)v9 + 10) = 0;
      *(_QWORD *)v9 = &MbaeGsmImsiHardwareIdGenerator::`vftable';
    }
    else
    {
      v9 = 0LL;
    }
  }
  if ( v9 )
  {
    v7 = MbaeHardwareIdGeneratorBase::Initialize(v9);
    if ( v7 < 0 )
      (**(void (__fastcall ***)(MbaeHardwareIdGeneratorBase *, __int64))v9)(v9, 1LL);
    else
      *a2 = v9;
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_30:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_46d130e03e2f3ebdeeb2481b7810f290_Traceguids, v7);
  return (unsigned int)v7;
}
