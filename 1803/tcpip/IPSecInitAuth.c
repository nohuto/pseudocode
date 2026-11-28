/*
 * XREFs of IPSecInitAuth @ 0x1C0229314
 * Callers:
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0222654 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspInitOutbound @ 0x1C0222CB0 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C022345C (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhInitOutbound @ 0x1C0223930 (IpSecAhInitOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C02298EC (IPSecIsOperationAesGcm.c)
 *     IPsecAllocateHashObject @ 0x1C0229B78 (IPsecAllocateHashObject.c)
 */

__int64 __fastcall IPSecInitAuth(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  _WORD *v12; // rsi
  ULONG cbSecret; // r8d
  BCRYPT_HANDLE *v14; // r15
  NTSTATUS Hash; // eax
  __int64 v16; // rcx
  const char *v17; // rdx
  unsigned __int8 v18; // al
  int v19; // ebx
  ULONG cbHashObject; // [rsp+40h] [rbp-68h] BYREF
  UCHAR pbInput[4]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v23[28]; // [rsp+4Ch] [rbp-5Ch] BYREF

  v8 = 0LL;
  cbHashObject = 0;
  if ( !a5 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(a1, 0LL, a2) && v10 )
    {
      *(_DWORD *)a3 = 1;
      return v8;
    }
    *(_DWORD *)a3 = 0;
    v8 = IPsecAllocateHashObject(v9, a3 + 16, &cbHashObject);
    if ( v8 )
    {
LABEL_16:
      WfpReportErrorIPSec(v8, "IPSecInitAuth");
      return v8;
    }
    v12 = (_WORD *)(a1 + 8);
    if ( (unsigned int)IPSecIsOperationAesGcm(a1, 0LL, v11) && *v12 )
      cbSecret = (unsigned __int16)*v12 - 4;
    else
      cbSecret = (unsigned __int16)*v12;
    v14 = (BCRYPT_HANDLE *)(a3 + 8);
    Hash = BCryptCreateHash(
             (&off_1C01E1900)[24 * *(unsigned __int8 *)(a1 + 1) + 1],
             (BCRYPT_HASH_HANDLE *)(a3 + 8),
             *(PUCHAR *)(a3 + 16),
             cbHashObject,
             *(PUCHAR *)(a1 + 16),
             cbSecret,
             0);
    if ( Hash )
    {
      v17 = "BCryptCreateHash";
      goto LABEL_15;
    }
    v18 = *((_BYTE *)&off_1C01E1900 + 192 * *(unsigned __int8 *)(a1 + 1) + 9);
    if ( v18 )
    {
      v19 = v18;
      *(_DWORD *)pbInput = *(_DWORD *)((unsigned __int16)*v12 + *(_QWORD *)(a1 + 16) - 4LL);
      memmove(v23, a4, v18);
      Hash = BCryptSetProperty(*v14, L"IV", pbInput, v19 + 4, 0);
      if ( Hash )
      {
        v17 = "BCryptSetProperty";
LABEL_15:
        v8 = WfpReportSysErrorAsNtStatus(v16, (int)v17, Hash);
        if ( !v8 )
          return v8;
        goto LABEL_16;
      }
    }
  }
  return v8;
}
