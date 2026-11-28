/*
 * XREFs of ?get_Current@Iterator@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IKeyValuePair@PEAUHSTRING__@@I@456@@Z @ 0x1800B1090
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004AD70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIVec_ea_18004AD70.c)
 *     ?Make@?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@SAJAEBQEAUHSTRING__@@AEBIPEAPEAV12345@@Z @ 0x1800B16C8 (-Make@-$SimpleKeyValuePair@PEAUHSTRING__@@IU-$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Col.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,Windows::Foundation::Collections::Internal::DefaultHashMapOptions<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>>::Iterator::get_Current(
        _QWORD *a1,
        volatile signed __int64 **a2)
{
  __int64 v4; // rax
  RTL_SRWLOCK *v5; // rsi
  int v6; // edi
  __int64 v7; // rbx
  int v8; // eax
  volatile signed __int64 *v9; // rbx
  volatile signed __int64 *v11; // [rsp+40h] [rbp+8h] BYREF
  _DWORD *v12; // [rsp+48h] [rbp+10h]

  *a2 = 0LL;
  v4 = a1[4] + 128LL;
  v12 = (_DWORD *)v4;
  v5 = (RTL_SRWLOCK *)(v4 + 8);
  if ( *(_DWORD *)v4 == 1 )
  {
    if ( SLODWORD(v5->Ptr) >= 0 )
      ++LODWORD(v5->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(v4 + 8));
  }
  if ( *(_QWORD *)(a1[4] + 144LL) == a1[6] )
  {
    v6 = 0;
  }
  else
  {
    v6 = -2147483636;
    RoOriginateError(2147483660LL, 0LL);
  }
  v7 = a1[5];
  if ( v6 >= 0 )
  {
    if ( !v7 )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      v8 = Windows::Foundation::Collections::Internal::SimpleKeyValuePair<HSTRING__ *,unsigned int,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<unsigned int>,0>::Make(
             v7,
             v7 + 8,
             &v11);
      v9 = v11;
      v6 = v8;
      if ( v8 >= 0 )
      {
        if ( v11 )
          (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 8))(v11);
        *a2 = v9;
      }
      if ( v9 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::Release(v9);
    }
  }
  if ( v12 )
  {
    if ( *v12 == 1 )
      --LODWORD(v5->Ptr);
    else
      ReleaseSRWLockShared(v5);
  }
  return (unsigned int)v6;
}
