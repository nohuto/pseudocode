/*
 * XREFs of ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180251600
 * Callers:
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802516C8 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1DH_SSTRING@@QEAA@XZ @ 0x1800D1CE4 (--1DH_SSTRING@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800D24CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?InsertNew@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEAH1@Z @ 0x1802514F0 (-InsertNew@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoC.c)
 */

__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  int v7; // r8d
  unsigned __int16 *v8; // r10
  int inserted; // eax
  int v10; // r8d
  unsigned int v11; // ebx
  int v12; // ecx
  int v14; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v15; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v16[24]; // [rsp+30h] [rbp-18h] BYREF

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v15);
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)v16);
  inserted = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v8, (__int64)&v15, v7);
  v11 = inserted;
  if ( inserted < 0
    || (inserted = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a3, (__int64)v16, v10),
        v11 = inserted,
        inserted < 0)
    || (inserted = CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::InsertNew(
                     a1,
                     &v15,
                     &v14),
        v11 = inserted,
        inserted < 0) )
  {
    v12 = inserted;
  }
  else
  {
    if ( v14 )
    {
      *a4 = 1;
      goto LABEL_9;
    }
    v11 = -2147024809;
    v12 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)v16);
  DH_SSTRING::~DH_SSTRING((DH_SSTRING *)&v15);
  return v11;
}
