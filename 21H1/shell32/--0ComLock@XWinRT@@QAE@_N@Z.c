/*
 * XREFs of ??0ComLock@XWinRT@@QAE@_N@Z @ 0x69B99FD7
 * Callers:
 *     ??0?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@1234@Upermission@01234@@Z @ 0x69B99F66 (--0-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Founda.c)
 *     ??0?$Vector@PAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUIItemCommand@Storage@Internal@Windows@@@1234@Upermission@01234@@Z @ 0x69C57381 (--0-$Vector@PAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PAUIItemComman.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

RTL_SRWLOCK *__thiscall XWinRT::ComLock::ComLock(RTL_SRWLOCK *this, bool a2)
{
  APTTYPE v3; // eax
  APTTYPEQUALIFIER pAptQualifier; // [esp+8h] [ebp-Ch] BYREF
  APTTYPE pAptType; // [esp+Ch] [ebp-8h] BYREF

  if ( a2 || CoGetApartmentType(&pAptType, &pAptQualifier) < 0 )
  {
    v3 = APTTYPE_MTA;
    pAptType = APTTYPE_MTA;
  }
  else
  {
    v3 = pAptType;
  }
  if ( v3 == APTTYPE_MAINSTA || v3 == APTTYPE_STA )
  {
    this->Ptr = (PVOID)1;
    this[1].Ptr = 0;
  }
  else
  {
    this->Ptr = 0;
    InitializeSRWLock(this + 1);
  }
  return this;
}
