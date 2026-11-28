/*
 * XREFs of ?IndexOfInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJPEAHIHPEAIPEAE@Z @ 0x18025216C
 * Callers:
 *     ?IndexOf@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJHPEAIPEAE@Z @ 0x180251D80 (-IndexOf@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Def.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOfInternal(
        Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *this,
        int *pStorage,
        unsigned int uSize,
        int value,
        unsigned int *index,
        unsigned __int8 *found)
{
  unsigned int v6; // ecx

  v6 = 0;
  if ( uSize )
  {
    while ( value != *pStorage )
    {
      ++v6;
      ++pStorage;
      if ( v6 >= uSize )
        return 0LL;
    }
    *found = 1;
    *index = v6;
  }
  return 0LL;
}
