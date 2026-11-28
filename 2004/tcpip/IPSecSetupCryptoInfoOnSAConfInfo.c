/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C024C58C
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C023D75C (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     WfpPoolAllocQualified @ 0x1C014BE7C (WfpPoolAllocQualified.c)
 *     IPSecIsOperationAesGcm @ 0x1C024C3D8 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  BOOL IsOperationAesGcm; // eax
  int v8; // ecx
  UCHAR *v9; // r8
  ULONG v10; // r10d
  UCHAR *pbSecret; // r11
  ULONG cbSecret; // edx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  int v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1);
  v17 = 0LL;
  phKey = 0LL;
  v3 = *((_DWORD *)&unk_1C01FED50 + 12 * v1 + 10);
  v4 = (void *)*((_QWORD *)&unk_1C01FED50 + 6 * v1 + 4);
  v5 = WfpPoolAllocQualified(v3, (POOL_TYPE)512, 0x4F654B49u, &v17);
  v6 = v5;
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecCreateKeyObject");
  if ( v6 )
    goto LABEL_10;
  *(_QWORD *)(a1 + 32) = v17;
  IsOperationAesGcm = IPSecIsOperationAesGcm(0LL, a1);
  cbSecret = v10 - 4;
  if ( !IsOperationAesGcm )
    cbSecret = v10;
  v13 = BCryptGenerateSymmetricKey(v4, &phKey, v9, v3, pbSecret, cbSecret, v8 & v16);
  if ( v13 )
    v6 = WfpReportSysErrorAsNtStatus(v14, (int)"BCryptGenerateSymmetricKey", v13);
  else
    *(_QWORD *)(a1 + 40) = phKey;
  if ( v6 )
LABEL_10:
    WfpReportErrorIPSec(v6, "IPSecSetupCryptoInfoOnSAConfInfo");
  return v6;
}
