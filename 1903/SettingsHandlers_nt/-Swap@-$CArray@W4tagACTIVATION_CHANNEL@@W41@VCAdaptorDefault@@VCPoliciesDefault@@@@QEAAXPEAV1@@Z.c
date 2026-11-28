/*
 * XREFs of ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18021DFE8
 * Callers:
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18021D738 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180221634 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802227E8 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800ED5D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800F3908 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        int *a1,
        int *a2)
{
  int v4; // r14d
  _QWORD *v5; // rsi
  __int64 v6; // r15
  int v7; // ebp
  void **v8; // rcx
  __int64 v9; // rbx
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v11);
  v4 = *a1;
  v5 = a1 + 2;
  v6 = *((_QWORD *)a1 + 1);
  v7 = a1[1];
  *((_QWORD *)a1 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v11);
  *a1 = *a2;
  v8 = (void **)(a1 + 2);
  a1[1] = a2[1];
  v9 = *((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v8);
  v11 = 0LL;
  *v5 = v9;
  *a2 = v4;
  a2[1] = v7;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a2 + 1);
  *((_QWORD *)a2 + 1) = v6;
  return SP_MEM<unsigned char>::~SP_MEM<unsigned char>((__int64)&v11);
}
