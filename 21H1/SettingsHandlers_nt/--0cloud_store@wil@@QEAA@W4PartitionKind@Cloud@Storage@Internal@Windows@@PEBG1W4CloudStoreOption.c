/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x18004D3BC
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18004E26C (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E71EC (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x18019EDA4 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  void **v2; // rax
  void **v3; // rdi
  void **v4; // rax
  void **v5; // r14
  volatile signed __int32 *v6; // rcx
  void **v7; // r15
  volatile signed __int32 *v8; // rbx
  char *v10; // [rsp+28h] [rbp-18h] BYREF
  void **v11; // [rsp+30h] [rbp-10h]

  v2 = (void **)operator new(0x58uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *v2 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    *((_DWORD *)v2 + 4) = 0;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[8] = (void *)7;
    v2[7] = 0LL;
    *((_WORD *)v2 + 20) = 0;
    std::wstring::assign(v2 + 5, (char *)&pszDefault, 0LL);
    v3[9] = 0LL;
    v3[10] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v11 = v3;
  v10 = (char *)(v3 + 2);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v4 = v3;
  v5 = v3;
  v6 = (volatile signed __int32 *)v3;
  v7 = v3;
  v8 = (volatile signed __int32 *)v3;
  if ( (char **)a1 != &v10 )
  {
    *(_QWORD *)(a1 + 8) = v3;
    v11 = 0LL;
    *(_QWORD *)a1 = v3 + 2;
    v10 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
  }
  *(_DWORD *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( wil::details::g_pfnFailFastInLoaderCallout )
  {
    wil::details::g_pfnFailFastInLoaderCallout();
    v4 = v3;
    v6 = (volatile signed __int32 *)v5;
    v8 = (volatile signed __int32 *)v7;
  }
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(void **))*v11)(v11);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*((void (__fastcall **)(void **))*v11 + 1))(v11);
    }
  }
  return a1;
}
