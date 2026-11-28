/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x18004E45C
 * Callers:
 *     ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18004F42C (--0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E871C (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801A2534 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  void *v2; // rax
  _QWORD *v3; // rdi
  _QWORD *v4; // rax
  volatile signed __int32 *v5; // r14
  volatile signed __int32 *v6; // rcx
  volatile signed __int32 *v7; // r15
  volatile signed __int32 *v8; // rbx
  _QWORD *v10; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+30h] [rbp-10h]

  v2 = operator new(0x60uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    *((_DWORD *)v2 + 4) = 0;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 8) = 7LL;
    *((_QWORD *)v2 + 7) = 0LL;
    *((_WORD *)v2 + 20) = 0;
    std::wstring::assign((void **)v2 + 5, (char *)&pszDefault, 0LL);
    v3[9] = 30000LL;
    v3[10] = 0LL;
    v3[11] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v11 = v3;
  v10 = v3 + 2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v4 = v3;
  v5 = (volatile signed __int32 *)v3;
  v6 = (volatile signed __int32 *)v3;
  v7 = (volatile signed __int32 *)v3;
  v8 = (volatile signed __int32 *)v3;
  if ( (_QWORD **)a1 != &v10 )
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
    v6 = v5;
    v8 = v7;
  }
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(_QWORD *))*v11)(v11);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD *))(*v11 + 8LL))(v11);
    }
  }
  return a1;
}
