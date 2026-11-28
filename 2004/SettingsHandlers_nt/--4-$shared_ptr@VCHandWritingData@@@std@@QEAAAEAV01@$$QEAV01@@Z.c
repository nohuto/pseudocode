/*
 * XREFs of ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F4240
 * Callers:
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3A78 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3BA0 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800F48E8 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::shared_ptr<CHandWritingData>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  char v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  if ( &v7 != (char *)a2 )
  {
    v4 = a2[1];
    a2[1] = 0LL;
    v3 = *a2;
    *a2 = 0LL;
  }
  v5 = (volatile signed __int32 *)a1[1];
  a1[1] = v4;
  *a1 = v3;
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return a1;
}
