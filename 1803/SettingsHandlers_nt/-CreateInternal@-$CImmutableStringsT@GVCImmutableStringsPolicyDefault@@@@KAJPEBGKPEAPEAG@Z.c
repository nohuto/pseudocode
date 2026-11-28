/*
 * XREFs of ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800C8608
 * Callers:
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800C7304 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800CBC94 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800CFE98 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024CBB8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18024D01C (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18024F854 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802504FC (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800CB134 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1802516C4 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
        void *Src,
        unsigned int a2,
        _QWORD *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // edi
  bool v8; // cf
  unsigned int v9; // ebp
  bool v10; // cf
  unsigned int v11; // r14d
  _DWORD *v12; // rdi
  void *v13; // rdi
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = a2;
  v15 = 0LL;
  v6 = 0;
  if ( !Src )
  {
    *a3 = 0LL;
    goto LABEL_21;
  }
  v7 = a2 + 1;
  v8 = a2 + 1 < a2;
  if ( a2 + 1 < a2 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v8 = v7 < (unsigned int)v3;
  }
  v6 = v8 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v7 >= (unsigned int)v3 )
  {
    v6 = 0;
    if ( (_DWORD)v3 == -1 )
    {
      v7 = 0;
    }
    else if ( (2 * v7) >> 1 == v7 )
    {
      v7 *= 2;
    }
    else
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( (v6 & 0x80000000) == 0 )
    {
      v9 = v7 + 4;
      v10 = v7 + 4 < v7;
      if ( v7 + 4 < v7 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        v10 = v9 < v7;
      }
      v6 = v10 ? 0x80070216 : 0;
      v11 = v7 + 4;
      if ( v9 < v7 )
        v11 = v7;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v9 >= v7 )
      {
        v12 = MemoryAlloc(v11);
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v15);
        if ( v12 )
        {
          *v12 = v3;
          v13 = v12 + 1;
          memcpy_0(v13, Src, 2 * v3);
          *((_WORD *)v13 + v3) = 0;
          v6 = 0;
          *a3 = v13;
          v15 = 0LL;
          goto LABEL_21;
        }
        v15 = 0LL;
        v6 = -2147024882;
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v15);
  return v6;
}
