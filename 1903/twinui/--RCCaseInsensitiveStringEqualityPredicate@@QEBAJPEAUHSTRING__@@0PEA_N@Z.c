/*
 * XREFs of ??RCCaseInsensitiveStringEqualityPredicate@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x1803ECFD0
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x1803EEB90 (-IndexOfInternal@-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLif.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CCaseInsensitiveStringEqualityPredicate::operator()(
        CCaseInsensitiveStringEqualityPredicate *this,
        HSTRING string1,
        HSTRING string2,
        bool *pfEqual)
{
  const wchar_t *StringRawBuffer; // rsi
  const wchar_t *v7; // rax
  CCaseInsensitiveStringEqualityPredicate *cch1; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  unsigned int cch2; // [rsp+48h] [rbp+10h] BYREF

  cch1 = this;
  *pfEqual = 0;
  if ( string1 == string2
    || string1
    && string2
    && (StringRawBuffer = WindowsGetStringRawBuffer(string1, (UINT32 *)&cch1),
        v7 = WindowsGetStringRawBuffer(string2, &cch2),
        StringRawBuffer)
    && v7
    && (_DWORD)cch1 == cch2
    && CompareStringOrdinal(StringRawBuffer, (int)cch1, v7, cch2, 1) == 2 )
  {
    *pfEqual = 1;
  }
  return 0LL;
}
