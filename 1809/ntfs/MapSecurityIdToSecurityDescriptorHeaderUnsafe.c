/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00EFAF0
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C021ADD4 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C021BB90 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(
        __int64 a1,
        __int64 a2,
        int a3,
        const void **a4,
        __int64 a5)
{
  __int64 v7; // rdx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-61h] BYREF
  int v14; // [rsp+38h] [rbp-59h] BYREF
  int *v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int64 v17[3]; // [rsp+58h] [rbp-39h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  int v19; // [rsp+88h] [rbp-9h]
  __int128 *v20; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+17h]

  Bcb = 0LL;
  v16 = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v15 = &v13;
  v13 = a3;
  v14 = 4;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (int)&v14, (__int64)v17, 0LL) == -1073741198 )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails) && v19 != 20 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
    return 0;
  }
  Source1 = *v20;
  v22 = *((_DWORD *)v20 + 4);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1126662456_62691150_FeatureDescriptorDetails) && v19 != 20 )
    return 0;
  v10 = *(_QWORD *)(a2 + 104);
  v11 = *(_QWORD *)(v10 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v11 )
    return 0;
  v12 = *((_QWORD *)&Source1 + 1) + v22;
  if ( v12 > v11 )
    return 0;
  if ( v22 < 0x14 )
    return 0;
  if ( ((*((_QWORD *)&Source1 + 1) ^ (v12 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    return 0;
  NtfsMapStream(a1, v10, *((_QWORD *)&Source1 + 1), v22, a5, a4);
  return RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20
      && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20);
}
