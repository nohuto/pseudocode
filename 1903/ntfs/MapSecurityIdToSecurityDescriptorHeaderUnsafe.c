/*
 * XREFs of MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00CB6BC
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C01072C0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0227750 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C0228428 (NtfsVerifySecurityIdExists.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtOfsFindRecord @ 0x1C00CB838 (NtOfsFindRecord.c)
 */

char __fastcall MapSecurityIdToSecurityDescriptorHeaderUnsafe(__int64 a1, __int64 a2, int a3, PVOID *a4, PVOID *a5)
{
  __int64 v8; // rdx
  ULONG v9; // r9d
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  _DWORD v14[4]; // [rsp+30h] [rbp-61h] BYREF
  _DWORD *v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int64 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h] BYREF
  __int128 v19; // [rsp+60h] [rbp-31h]
  PVOID Bcb; // [rsp+70h] [rbp-21h]
  _QWORD v21[4]; // [rsp+78h] [rbp-19h] BYREF
  __int128 Source1; // [rsp+98h] [rbp+7h] BYREF
  ULONG v23; // [rsp+A8h] [rbp+17h]

  v18 = 0LL;
  v14[0] = a3;
  v19 = 0LL;
  memset(v21, 0, sizeof(v21));
  v8 = *(_QWORD *)(a2 + 112);
  v14[3] = 0;
  v17 = 0LL;
  Bcb = 0LL;
  v16 = 0LL;
  v15 = v14;
  v14[2] = 4;
  if ( (unsigned int)NtOfsFindRecord(a1, v8, (__int64)&v18, 0LL) == -1073741198 )
    return 0;
  Source1 = *(_OWORD *)v21[3];
  v9 = *(_DWORD *)(v21[3] + 16LL);
  v23 = v9;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v9 = v23;
  }
  if ( LODWORD(v21[2]) == 20
    && (v10 = *(_QWORD *)(a2 + 104), v11 = *(_QWORD *)(v10 + 32), *((_QWORD *)&Source1 + 1) <= v11)
    && (v12 = *((_QWORD *)&Source1 + 1) + v9, v12 <= v11)
    && v9 >= 0x14
    && ((*((_QWORD *)&Source1 + 1) ^ (v12 - 1)) & 0xFFFFFFFFFFFC0000uLL) == 0
    && (NtfsMapStream(a1, v10, *(LARGE_INTEGER *)((char *)&Source1 + 8), v9, a5, a4),
        RtlCompareMemory(&Source1, *a4, 0x14uLL) == 20)
    && SeValidSecurityDescriptor(*((_DWORD *)*a4 + 4) - 20, (char *)*a4 + 20) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
