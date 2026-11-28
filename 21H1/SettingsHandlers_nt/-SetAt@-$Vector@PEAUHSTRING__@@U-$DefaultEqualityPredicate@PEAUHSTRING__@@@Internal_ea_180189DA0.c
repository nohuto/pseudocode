/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x180189DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038A44 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r13
  _DWORD *v5; // r15
  HSTRING v6; // rdi
  HRESULT v7; // eax
  int v8; // esi
  HSTRING v9; // rcx
  _DWORD *v10; // rbx
  _DWORD *v11; // r12
  int v12; // edx
  int v14; // [rsp+20h] [rbp-50h]
  _QWORD Destination[2]; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+58h] [rbp-18h] BYREF
  _DWORD *v19; // [rsp+60h] [rbp-10h]
  HSTRING newString; // [rsp+C0h] [rbp+50h] BYREF
  _DWORD *v21; // [rsp+C8h] [rbp+58h]

  Destination[1] = -2LL;
  v3 = a2;
  v18 = -2147483627;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v7 = WindowsDuplicateString(a3, &newString);
  v8 = v7;
  v9 = newString;
  if ( v7 < 0 )
    v9 = 0LL;
  newString = v9;
  if ( v7 >= 0 )
  {
    v10 = (_DWORD *)(a1 + 120);
    v21 = (_DWORD *)(a1 + 120);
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
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      goto LABEL_22;
    }
    v12 = *(_DWORD *)(a1 + 168);
    v16 = -2147483627;
    v5 = 0LL;
    if ( *(_DWORD *)(a1 + 172) )
    {
      v8 = v16;
    }
    else
    {
      v8 = 0;
      v16 = 0;
      if ( v12 > 0 )
      {
        v17 = a1 + 172;
        *(_DWORD *)(a1 + 172) = 1;
        v5 = (_DWORD *)(a1 + 172);
      }
    }
    v19 = v5;
    v17 = 0LL;
    v18 = v8;
    v16 = -2147483627;
    if ( v8 >= 0 )
    {
      if ( memmove_s(Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 104) + 8 * v3), 8uLL) )
      {
        v8 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      if ( v8 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v3) = newString;
        newString = 0LL;
        ++*(_DWORD *)(a1 + 136);
        v6 = (HSTRING)Destination[0];
        WindowsDeleteString(0LL);
LABEL_21:
        v10 = v21;
LABEL_22:
        if ( v10 )
        {
          if ( *v10 == 1 )
            *v11 += 0x10000000;
          else
            ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
          v21 = 0LL;
        }
        goto LABEL_27;
      }
    }
    else
    {
      RoOriginateError((unsigned int)v8, 0LL);
    }
    v6 = 0LL;
    goto LABEL_21;
  }
LABEL_27:
  WindowsDeleteString(newString);
  newString = 0LL;
  WindowsDeleteString(v6);
  if ( v8 >= 0 )
  {
    v14 = v3;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v14);
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v8;
}
