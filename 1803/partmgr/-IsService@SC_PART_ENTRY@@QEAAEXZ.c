/*
 * XREFs of ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000EC24
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 * Callees:
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1C0007844 (-IsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000EB50 (-IsRecognized@SC_PART_ENTRY@@QEAAEXZ.c)
 */

bool __fastcall SC_PART_ENTRY::IsService(const struct _GUID *this)
{
  char v1; // r10
  __int64 v3; // r11
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // rcx
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // rcx
  const struct _GUID *v9; // rcx
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // rcx
  const struct _GUID *v13; // rcx
  const struct _GUID *v14; // rcx
  const struct _GUID *v15; // rcx
  const struct _GUID *v16; // rcx
  const struct _GUID *v17; // rcx
  const struct _GUID *v18; // rcx
  const struct _GUID *v19; // rcx
  const struct _GUID *v20; // rcx
  const struct _GUID *v21; // rcx
  const struct _GUID *v22; // rcx
  const struct _GUID *v23; // rcx
  const struct _GUID *v24; // rcx
  const struct _GUID *v25; // rcx
  const struct _GUID *v26; // rcx
  const struct _GUID *v27; // rcx
  const struct _GUID *v28; // rcx
  const struct _GUID *v29; // rcx
  const struct _GUID *v30; // rcx
  const struct _GUID *v31; // rcx
  const struct _GUID *v32; // rcx

  v1 = 0;
  if ( this->Data1 == 1 )
  {
    if ( SC_PART_ENTRY::IsRecognized(this) )
    {
      return (v3 & 0x200000000000000LL) != 0;
    }
    else if ( (v3 & 1) != 0
           && (IsEqualGUID(this + 2, &PARTITION_QCOM_AOP_GUID)
            || IsEqualGUID(v4, &PARTITION_QCOM_APDP_GUID)
            || IsEqualGUID(v5, &PARTITION_QCOM_BACKUP_GUID)
            || IsEqualGUID(v6, &PARTITION_QCOM_BOOTMODE_GUID)
            || IsEqualGUID(v7, &PARTITION_QCOM_CDT_GUID)
            || IsEqualGUID(v8, &PARTITION_QCOM_DDR_GUID)
            || IsEqualGUID(v9, &PARTITION_QCOM_DEVCFG_GUID)
            || IsEqualGUID(v10, &PARTITION_QCOM_FSC_GUID)
            || IsEqualGUID(v11, &PARTITION_QCOM_FSG_GUID)
            || IsEqualGUID(v12, &PARTITION_QCOM_HYP_GUID)
            || IsEqualGUID(v13, &PARTITION_QCOM_LOGFS_GUID)
            || IsEqualGUID(v14, &PARTITION_QCOM_MODEMST1_GUID)
            || IsEqualGUID(v15, &PARTITION_QCOM_MODEMST2_GUID)
            || IsEqualGUID(v16, &PARTITION_QCOM_MSADP_GUID)
            || IsEqualGUID(v17, &PARTITION_QCOM_PLAT_GUID)
            || IsEqualGUID(v18, &PARTITION_QCOM_PMIC_GUID)
            || IsEqualGUID(v19, &PARTITION_QCOM_QUP_GUID)
            || IsEqualGUID(v20, &PARTITION_QCOM_IMAGEFV_GUID)
            || IsEqualGUID(v21, &PARTITION_QCOM_RESERVEDRW_GUID)
            || IsEqualGUID(v22, &PARTITION_QCOM_RPM_GUID)
            || IsEqualGUID(v23, &PARTITION_QCOM_SEC_GUID)
            || IsEqualGUID(v24, &PARTITION_QCOM_SSD_GUID)
            || IsEqualGUID(v25, &PARTITION_QCOM_TOOLSFV_GUID)
            || IsEqualGUID(v26, &PARTITION_QCOM_TZ_GUID)
            || IsEqualGUID(v27, &PARTITION_QCOM_TZAPPS_GUID)
            || IsEqualGUID(v28, &PARTITION_QCOM_UEFI_BS_NV_GUID)
            || IsEqualGUID(v29, &PARTITION_QCOM_XBL_CONFIG_GUID)
            || IsEqualGUID(v30, &PARTITION_QCOM_XBL_GUID)
            || IsEqualGUID(v31, &PARTITION_QCOM_LIMITS_GUID)
            || IsEqualGUID(v32, &PARTITION_QCOM_IMAGEFV_GUID)) )
    {
      return 1;
    }
  }
  return v1;
}
