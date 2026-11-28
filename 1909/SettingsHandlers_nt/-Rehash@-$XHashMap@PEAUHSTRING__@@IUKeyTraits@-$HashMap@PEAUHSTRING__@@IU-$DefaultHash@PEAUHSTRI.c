/*
 * XREFs of ?Rehash@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJI@Z @ 0x1801165EC
 * Callers:
 *     ?FreeNode@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAJPEAVCNode@12@@Z @ 0x1801144EC (-FreeNode@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHST.c)
 *     ?NewNode@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAJAEBQEAUHSTRING__@@IIPEAPEAVCNode@12@@Z @ 0x180115F70 (-NewNode@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHSTR.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D8BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?InitHashTable@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@QEAAJI_NPEA_N@Z @ 0x1801152D0 (-InitHashTable@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PE.c)
 *     ?PickSize@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEBAI_K@Z @ 0x18011606C (-PickSize@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$DefaultHash@PEAUHST.c)
 *     ?UpdateRehashThresholds@?$XHashMap@PEAUHSTRING__@@IUKeyTraits@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@I@XWinRT@@@XWinRT@@AEAAXXZ @ 0x180116E9C (-UpdateRehashThresholds@-$XHashMap@PEAUHSTRING__@@IUKeyTraits@-$HashMap@PEAUHSTRING__@@IU-$Defau.c)
 */

__int64 __fastcall XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::Rehash(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // edi
  __int64 result; // rax
  size_t v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  __int64 i; // r9
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // rdx
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( !a2 )
    v2 = XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::PickSize(
           a1,
           *(_QWORD *)(a1 + 16));
  if ( v2 == *(_DWORD *)(a1 + 24) )
    return 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v5 = 8LL * v2;
    if ( !is_mul_ok(v2, 8uLL) )
      v5 = -1LL;
    v6 = operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( !v6 )
      return 2147942414LL;
    if ( v2 > 0x1FFFFFFF )
      return 2147549183LL;
    memset_0(v6, 0, 8LL * v2);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i);
      if ( v9 )
      {
        do
        {
          v10 = *(_QWORD *)(v9 + 16);
          v11 = *(_DWORD *)(v9 + 24) % v2;
          *(_QWORD *)(v9 + 16) = v7[v11];
          v7[(unsigned int)v11] = v9;
          v9 = v10;
        }
        while ( v10 );
      }
    }
    operator delete[](*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v7;
    *(_DWORD *)(a1 + 24) = v2;
    XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::UpdateRehashThresholds(a1);
    return 0LL;
  }
  result = XWinRT::XHashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::KeyTraits,XWinRT::CElementTraits<unsigned int>>::InitHashTable(
             a1,
             v2,
             0,
             &v12);
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
