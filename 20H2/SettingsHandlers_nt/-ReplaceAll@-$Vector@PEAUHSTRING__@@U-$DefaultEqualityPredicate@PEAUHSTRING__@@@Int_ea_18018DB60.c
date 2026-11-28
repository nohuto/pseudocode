/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@@Z @ 0x18018DB60
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18003D654 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        HSTRING *a3)
{
  _DWORD *v3; // r14
  HSTRING *v5; // r15
  unsigned int v6; // r12d
  int v9; // ebx
  __int64 v10; // rbp
  _DWORD *v11; // rsi
  unsigned int v12; // eax
  HSTRING *v13; // rax
  HSTRING *v14; // rsi
  int v16; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v17; // [rsp+38h] [rbp-30h]

  v3 = 0LL;
  v5 = 0LL;
  v16 = -2147483627;
  v6 = 0;
  v17 = 0LL;
  if ( a2 )
  {
    v5 = (HSTRING *)malloc(8LL * a2);
    if ( !v5 )
      return (unsigned int)-2147024882;
    v6 = a2;
  }
  v10 = 0LL;
  if ( v6 )
  {
    while ( 1 )
    {
      v9 = WindowsDuplicateString(*a3, &v5[v10]);
      if ( v9 < 0 )
        break;
      v10 = (unsigned int)(v10 + 1);
      ++a3;
      if ( (unsigned int)v10 >= v6 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v11 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v11 )
        *v11 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    v9 = -2147483627;
    if ( !*(_DWORD *)(a1 + 172) )
    {
      v9 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        v3 = (_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = 1;
      }
    }
    v17 = v3;
    v16 = v9;
    if ( v9 >= 0 )
    {
      v12 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 96) = 0;
      ++*(_DWORD *)(a1 + 136);
      *(_DWORD *)(a1 + 88) = v10;
      v10 = v12;
      v13 = *(HSTRING **)(a1 + 104);
      *(_QWORD *)(a1 + 104) = v5;
      v5 = v13;
      *(_DWORD *)(a1 + 92) = v6;
    }
    else
    {
      RoOriginateError((unsigned int)v9, 0LL);
    }
    if ( a1 != -120 )
    {
      if ( *(_DWORD *)(a1 + 120) == 1 )
        *v11 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  if ( v5 )
  {
    if ( (_DWORD)v10 )
    {
      v14 = v5;
      do
      {
        WindowsDeleteString(*v14);
        *v14++ = 0LL;
        --v10;
      }
      while ( v10 );
    }
    free(v5);
  }
  if ( v9 >= 0 )
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v16,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v9;
}
