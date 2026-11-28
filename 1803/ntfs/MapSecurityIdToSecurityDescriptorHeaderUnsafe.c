/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C011C02C
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01F55B0 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01F6220 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtOfsFindRecord @ 0x1C011C16C (NtOfsFindRecord.c)
 */

bool __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(__int64 a1, __int64 a2, int a3, PVOID *a4, PVOID *a5)
{
  __int64 v7; // rdx
  ULONG v9; // r9d
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  _DWORD v14[4]; // [rsp+30h] [rbp-61h] BYREF
  _DWORD *v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int64 v17[3]; // [rsp+58h] [rbp-39h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  int v19; // [rsp+88h] [rbp-9h]
  __int128 *v20; // [rsp+90h] [rbp-1h]
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  ULONG v22; // [rsp+A8h] [rbp+17h]

  Bcb = 0LL;
  v16 = 0LL;
  v7 = *(_QWORD *)(a2 + 112);
  v15 = v14;
  v14[0] = a3;
  v14[2] = 4;
  if ( (unsigned int)NtOfsFindRecord(a1, v7, (__int64)v17, 0LL) == -1073741198 )
    return 0;
  Source1 = *v20;
  v9 = *((_DWORD *)v20 + 4);
  v22 = v9;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v9 = v22;
  }
  if ( v19 != 20 )
    return 0;
  v10 = *(_QWORD *)(a2 + 104);
  v11 = *(_QWORD *)(v10 + 32);
  if ( *((_QWORD *)&Source1 + 1) > v11 )
    return 0;
  v12 = *((_QWORD *)&Source1 + 1) + v9;
  if ( v12 > v11 )
    return 0;
  if ( v9 < 0x14 )
    return 0;
  if ( ((*((_QWORD *)&Source1 + 1) ^ (v12 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    return 0;
  NtfsMapStream(a1, v10, *(LARGE_INTEGER *)((char *)&Source1 + 8), v9, a5, a4);
  return RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20
      && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20) != 0;
}
