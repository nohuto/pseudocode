/*
 * XREFs of ?GetSessionDetails@AppList@GamingAudio@@QEAAJAEBV?$ComPtr@V?$AgileVector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@AEBV?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@45@0000@Z @ 0x180241998
 * Callers:
 *     ?GetAudioActiveSessionDetails@GamingOverlayExperienceManager@@UEAAJPEAPEAU?$IVectorView@H@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAUHSTRING__@@@345@0000@Z @ 0x180231C40 (-GetAudioActiveSessionDetails@GamingOverlayExperienceManager@@UEAAJPEAPEAU-$IVectorView@H@Collec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJIH_N@Z @ 0x180235C00 (-InsertAtInternal@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Window.c)
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x180235F68 (-InsertAtInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingAudio::AppList::GetSessionDetails(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  _RTL_CRITICAL_SECTION *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rbp
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = (_RTL_CRITICAL_SECTION *)(a1 + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v11 = *(_QWORD *)(a1 + 160);
  v12 = *(_QWORD *)(a1 + 168);
  while ( v11 != v12 )
  {
    if ( !*(_QWORD *)v11 )
    {
      v14 = -2147467261;
      v20 = 2147500035LL;
      v21 = 557LL;
      goto LABEL_18;
    }
    v13 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a2,
            0,
            *(_DWORD *)(*(_QWORD *)v11 + 48LL),
            1);
    v14 = v13;
    if ( v13 < 0 )
    {
      v20 = (unsigned int)v13;
      v21 = 559LL;
      goto LABEL_18;
    }
    v15 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            *a3,
            0,
            *(HSTRING *)(*(_QWORD *)v11 + 56LL),
            1);
    v14 = v15;
    if ( v15 < 0 )
    {
      v20 = (unsigned int)v15;
      v21 = 560LL;
      goto LABEL_18;
    }
    v16 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a4,
            0,
            (int)(float)((float)(*(float *)(*(_QWORD *)v11 + 64LL) * 100.0) + 0.5),
            1);
    v14 = v16;
    if ( v16 < 0 )
    {
      v20 = (unsigned int)v16;
      v21 = 561LL;
      goto LABEL_18;
    }
    v17 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a5,
            0,
            *(_DWORD *)(*(_QWORD *)v11 + 68LL),
            1);
    v14 = v17;
    if ( v17 < 0 )
    {
      v20 = (unsigned int)v17;
      v21 = 562LL;
      goto LABEL_18;
    }
    v18 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a6,
            0,
            *(_DWORD *)(*(_QWORD *)v11 + 72LL),
            1);
    v14 = v18;
    if ( v18 < 0 )
    {
      v20 = (unsigned int)v18;
      v21 = 563LL;
      goto LABEL_18;
    }
    v19 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a7,
            0,
            *(_DWORD *)(*(_QWORD *)v11 + 76LL),
            1);
    v14 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 564LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (const char *)v20);
      goto LABEL_20;
    }
    v11 += 8LL;
  }
  v14 = 0;
LABEL_20:
  if ( v10 )
    LeaveCriticalSection(v10);
  return v14;
}
