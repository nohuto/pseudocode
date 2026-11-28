/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0229A88
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C021B3EC (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpPoolAllocQualified @ 0x1C0143578 (WfpPoolAllocQualified.c)
 *     IPSecIsOperationAesGcm @ 0x1C02298EC (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // ecx
  ULONG cbSecret; // r8d
  UCHAR *v9; // r10
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1);
  v3 = *((_DWORD *)&unk_1C01E1E50 + 12 * v1 + 10);
  v4 = (void *)*((_QWORD *)&unk_1C01E1E50 + 6 * v1 + 4);
  v5 = WfpPoolAllocQualified(v3, (POOL_TYPE)512, 0x4F654B49u, &v14);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecCreateKeyObject");
  if ( v6 )
    goto LABEL_10;
  *(_QWORD *)(a1 + 32) = v14;
  if ( IPSecIsOperationAesGcm(0LL, a1) )
    cbSecret -= 4;
  v10 = BCryptGenerateSymmetricKey(v4, &phKey, v9, v3, *(PUCHAR *)(a1 + 16), cbSecret, v7 & v13);
  if ( v10 )
    v6 = WfpReportSysErrorAsNtStatus(v11, (int)"BCryptGenerateSymmetricKey", v10);
  else
    *(_QWORD *)(a1 + 40) = phKey;
  if ( v6 )
LABEL_10:
    WfpReportErrorIPSec(v6, "IPSecSetupCryptoInfoOnSAConfInfo");
  return v6;
}
