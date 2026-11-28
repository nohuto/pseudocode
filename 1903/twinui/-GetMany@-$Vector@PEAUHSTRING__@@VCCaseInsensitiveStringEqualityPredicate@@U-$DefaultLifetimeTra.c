/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803EE430
 * Callers:
 *     ?GetMany@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803EE420 (-GetMany@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155528 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi
  HSTRING *v7; // rsi
  unsigned int v9; // r14d
  unsigned int uSize; // r13d
  HRESULT v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int i; // ecx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+20h] [rbp-48h] BYREF
  void *v18; // [rsp+70h] [rbp+8h]
  HRESULT hr; // [rsp+80h] [rbp+18h] BYREF

  v5 = capacity;
  v6 = 0LL;
  v7 = value;
  hr = 0;
  v9 = 0;
  uSize = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v18 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy || (v18 = operator new[](v5, &std::nothrow)) != 0LL )
  {
    v11 = hr;
  }
  else
  {
    v11 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v11 >= 0 )
  {
    uSize = this->_uSize;
    v12 = startIndex;
    if ( startIndex > uSize )
    {
      v11 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v12 = startIndex;
    }
    if ( v11 >= 0 && (_DWORD)v5 )
    {
      if ( this->_uDemandCopy )
      {
        do
        {
          v13 = v9 + v12;
          if ( v13 >= uSize )
            break;
          v11 = WindowsDuplicateString(this->_paT[v13], &v7[v9]);
          if ( v11 < 0 )
            break;
          v12 = startIndex;
          ++v9;
        }
        while ( v9 < (unsigned int)v5 );
      }
      else
      {
        do
        {
          v14 = v6 + v12;
          if ( v14 >= uSize )
            break;
          v11 = WindowsDuplicateString(this->_paT[v14], &v7[v6]);
          if ( v11 < 0 )
            break;
          v12 = startIndex;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)v5 );
      }
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(&acquired);
  if ( v11 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        WindowsDeleteString(*v7);
        *v7++ = 0LL;
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v9 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + startIndex >= uSize )
          break;
        v11 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *actual = v6;
  }
  operator delete(v18);
  return (unsigned int)v11;
}
