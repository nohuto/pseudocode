/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800F48E8
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800F42C8 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 * Callees:
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F4240 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@@Z @ 0x1800F4FE0 (--$_Resetp@VCHandWritingData@@@-$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800FF93C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData(_QWORD *a1)
{
  const unsigned __int16 *v1; // rdi
  CHandWritingData *v3; // r14
  int v4; // esi
  CHandWritingData *v5; // rax
  CHandWritingData *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rbx
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (const unsigned __int16 *)(a1 + 26);
  if ( a1[29] >= 8uLL )
    v1 = *(const unsigned __int16 **)v1;
  v3 = 0LL;
  v4 = -2147024882;
  v5 = (CHandWritingData *)operator new(0x808uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_BYTE *)v5 + 2048) = 0;
    *((_DWORD *)v5 + 513) = 0;
    *(_WORD *)v5 = 0;
    *((_WORD *)v5 + 256) = 0;
    *((_WORD *)v5 + 512) = 0;
    *((_WORD *)v5 + 768) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CHandWritingData::_Initialize(v6, v1);
    if ( v4 < 0 )
      operator delete(v6);
    else
      v3 = v6;
    if ( v4 >= 0 )
    {
      v7 = (volatile signed __int32 *)a1[25];
      a1[25] = 0LL;
      a1[24] = 0LL;
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
      *(_OWORD *)v10 = 0LL;
      std::shared_ptr<CHandWritingData>::_Resetp<CHandWritingData>(v10, v3);
      std::shared_ptr<CHandWritingData>::operator=(a1 + 24, v10);
      if ( v10[1] )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10[1] + 8), 0xFFFFFFFF) == 1 )
        {
          v8 = v10[1];
          (**(void (__fastcall ***)(__int64))v10[1])(v10[1]);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10[1] + 8LL))(v10[1]);
        }
      }
    }
  }
  return (unsigned int)v4;
}
