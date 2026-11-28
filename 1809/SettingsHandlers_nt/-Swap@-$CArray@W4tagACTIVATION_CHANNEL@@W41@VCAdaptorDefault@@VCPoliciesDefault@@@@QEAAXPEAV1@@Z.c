/*
 * XREFs of ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18024D8D8
 * Callers:
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18024D01C (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180250F48 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802520FC (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800D1150 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800D7480 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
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

  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v11);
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
