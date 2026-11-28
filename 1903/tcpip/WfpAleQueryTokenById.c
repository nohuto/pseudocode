/*
 * XREFs of WfpAleQueryTokenById @ 0x1C016D108
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00CFD5C (WfpAleDispatchIo.c)
 *     WfpAlepQuerySecurity @ 0x1C0161CE8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleAcquireTokenInformation @ 0x1C016B95C (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleQueryTokenById(__int64 *a1, ACCESS_MASK a2, TOKEN_TYPE a3, HANDLE *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  ULONG_PTR *v10; // rbx
  NTSTATUS v11; // esi
  __int64 v12; // rcx
  HANDLE NewTokenHandle; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+30h] BYREF
  ULONG_PTR *v17; // [rsp+B8h] [rbp+48h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v8 = *a1;
  *a4 = 0LL;
  v16 = v8;
  v9 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v16, &v17);
  if ( v9
    || ((memset(&ObjectAttributes.RootDirectory, 0, 20),
         v10 = v17,
         ObjectAttributes.Length = 48,
         *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
         v11 = ZwDuplicateToken((HANDLE)v17[5], a2, &ObjectAttributes, 0, a3, &NewTokenHandle),
         WfpAleDecrementWaitRef((__int64)(v10 + 2)),
         !v11)
      ? (*a4 = NewTokenHandle)
      : (HANDLE)(v9 = WfpReportSysErrorAsNtStatus(v12, (int)"ZwDuplicateToken", v11)),
        v9) )
  {
    WfpReportError(v9, (int)"WfpAleQueryTokenById");
  }
  return v9;
}
