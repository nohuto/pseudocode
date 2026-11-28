/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x1803EEB90
 * Callers:
 *     ?IndexOf@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x1803EEA40 (-IndexOf@-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTra.c)
 * Callees:
 *     ??RCCaseInsensitiveStringEqualityPredicate@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x1803ECFD0 (--RCCaseInsensitiveStringEqualityPredicate@@QEBAJPEAUHSTRING__@@0PEA_N@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
        Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *this,
        HSTRING__ **pStorage,
        unsigned int uSize,
        HSTRING value,
        unsigned int *index,
        unsigned __int8 *found)
{
  CCaseInsensitiveStringEqualityPredicate *v6; // rcx
  unsigned int v7; // ebx
  int v11; // eax
  bool fEquals; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  fEquals = 0;
  v7 = 0;
  if ( uSize )
  {
    while ( (int)v6 >= 0 )
    {
      v11 = CCaseInsensitiveStringEqualityPredicate::operator()(v6, value, *pStorage, &fEquals);
      v6 = (CCaseInsensitiveStringEqualityPredicate *)(unsigned int)v11;
      if ( v11 >= 0 && fEquals )
      {
        *found = 1;
        *index = v7;
        return (unsigned int)v6;
      }
      ++v7;
      ++pStorage;
      if ( v7 >= uSize )
        return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
