/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x180255890
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18004AC2C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18006B728 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800A9E40 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::SetAt(
        Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0> > *this,
        unsigned int index,
        HSTRING__ *value)
{
  __int64 v3; // r14
  HSTRING v5; // rdi
  int v6; // ebx
  errno_t v7; // eax
  int v8; // ecx
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > sNewValue; // [rsp+30h] [rbp-20h] BYREF
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *> > sOldValue; // [rsp+38h] [rbp-18h]
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+48h] [rbp-8h]
  HSTRING__ *v14; // [rsp+90h] [rbp+40h] BYREF
  HSTRING__ *tTmp; // [rsp+98h] [rbp+48h] BYREF

  v14 = value;
  v13 = -2LL;
  v3 = index;
  LODWORD(tTmp) = 0;
  sOldValue._value = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &sNewValue,
    &v14,
    (HRESULT *)&tTmp);
  v5 = 0LL;
  v6 = (int)tTmp;
  if ( (int)tTmp >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, (HRESULT *)&tTmp);
    v6 = (int)tTmp;
    if ( (int)tTmp >= 0 )
    {
      if ( (unsigned int)v3 >= this->_uSize )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v6 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&tTmp);
        v6 = 0;
        v7 = memmove_s(&tTmp, 8uLL, &this->_paT[v3], 8uLL);
        v8 = 0;
        if ( v7 )
        {
          v6 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v8 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          this->_paT[v3] = sNewValue._value;
          sNewValue._value = 0LL;
          ++this->_iVersion;
          v5 = tTmp;
          WindowsDeleteString(0LL);
          sOldValue._value = v5;
        }
      }
    }
    if ( acquired._pLock )
    {
      if ( acquired._pLock->kind == Kind_StaReentrancy )
        acquired._pLock->asSrl._val += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)&acquired._pLock->8);
      acquired._pLock = 0LL;
    }
  }
  WindowsDeleteString(sNewValue._value);
  sNewValue._value = 0LL;
  WindowsDeleteString(v5);
  sOldValue._value = 0LL;
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v6;
}
