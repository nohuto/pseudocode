/*
 * XREFs of EQoSDaclDeviceObject @ 0x1C022CC10
 * Callers:
 *     EQoSRegisterDevice @ 0x1C014229C (EQoSRegisterDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     EQoSAllocateAndInitializeSid @ 0x1C022C7C4 (EQoSAllocateAndInitializeSid.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022C904 (EQoSCreateSecurityDescriptor.c)
 *     EQoSFreeSecurityDescriptor @ 0x1C022CE58 (EQoSFreeSecurityDescriptor.c)
 */

__int64 __fastcall EQoSDaclDeviceObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  ACCESS_MASK v6; // r8d
  int v7; // ebx
  int v8; // eax
  PDEVICE_OBJECT v9; // r10
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v13; // [rsp+20h] [rbp-79h]
  int v14; // [rsp+28h] [rbp-71h]
  int v15; // [rsp+30h] [rbp-69h]
  int v16; // [rsp+38h] [rbp-61h]
  int v17; // [rsp+40h] [rbp-59h]
  int v18; // [rsp+48h] [rbp-51h]
  _OWORD SecurityDescriptor[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v20; // [rsp+80h] [rbp-19h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+88h] [rbp-11h] BYREF
  int v22; // [rsp+90h] [rbp-9h] BYREF
  PVOID P; // [rsp+98h] [rbp-1h] BYREF
  int v24; // [rsp+A0h] [rbp+7h]
  PSID SeAliasAdminsSid; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+B0h] [rbp+17h]
  PSID SeLocalSystemSid; // [rsp+B8h] [rbp+1Fh]
  int v28; // [rsp+C0h] [rbp+27h]
  PSID SeNetworkServiceSid; // [rsp+C8h] [rbp+2Fh]
  int v30; // [rsp+D0h] [rbp+37h]
  PSID SeLocalServiceSid; // [rsp+D8h] [rbp+3Fh]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  P = 0LL;
  v20 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v22 = 0x10000000;
  v24 = 0x10000000;
  v26 = 0x10000000;
  v28 = 0x10000000;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  v30 = 0x10000000;
  v5 = EQoSAllocateAndInitializeSid(&IdentifierAuthority, 0x10000000LL, a3, a4, v13, v14, v15, v16, v17, v18, &P);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = EQoSCreateSecurityDescriptor(SecurityDescriptor, (__int64)&v22, v6);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
      EQoSFreeSecurityDescriptor(SecurityDescriptor);
      if ( v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_18;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_18;
      }
      v10 = 14;
      v11 = v7;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_18;
      }
      v10 = 13;
      v11 = v8;
    }
    WPP_SF_d(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids, v11);
LABEL_18:
    ExFreePoolWithTag(P, 0x78535145u);
    return (unsigned int)v7;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_6aaab0aca0c53a2e97b335ae3accf477_Traceguids, v5);
  }
  return (unsigned int)v7;
}
