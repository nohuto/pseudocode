/*
 * XREFs of EQoSDaclDeviceObject @ 0x1C02096E0
 * Callers:
 *     EQoSRegisterDevice @ 0x1C013919C (EQoSRegisterDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     EQoSAllocateAndInitializeSid @ 0x1C02092F8 (EQoSAllocateAndInitializeSid.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0209414 (EQoSCreateSecurityDescriptor.c)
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
  int v13; // [rsp+20h] [rbp-89h]
  int v14; // [rsp+28h] [rbp-81h]
  int v15; // [rsp+30h] [rbp-79h]
  int v16; // [rsp+38h] [rbp-71h]
  int v17; // [rsp+40h] [rbp-69h]
  int v18; // [rsp+48h] [rbp-61h]
  BOOLEAN DaclDefaulted; // [rsp+60h] [rbp-49h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+61h] [rbp-48h] BYREF
  PACL Dacl; // [rsp+68h] [rbp-41h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+70h] [rbp-39h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  int v24; // [rsp+A0h] [rbp-9h] BYREF
  PVOID P; // [rsp+A8h] [rbp-1h] BYREF
  int v26; // [rsp+B0h] [rbp+7h]
  PSID SeAliasAdminsSid; // [rsp+B8h] [rbp+Fh]
  int v28; // [rsp+C0h] [rbp+17h]
  PSID SeLocalSystemSid; // [rsp+C8h] [rbp+1Fh]
  int v30; // [rsp+D0h] [rbp+27h]
  PSID SeNetworkServiceSid; // [rsp+D8h] [rbp+2Fh]
  int v32; // [rsp+E0h] [rbp+37h]
  PSID SeLocalServiceSid; // [rsp+E8h] [rbp+3Fh]

  *(_DWORD *)IdentifierAuthority.Value = 0;
  P = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v24 = 0x10000000;
  v26 = 0x10000000;
  v28 = 0x10000000;
  v30 = 0x10000000;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  v32 = 0x10000000;
  v5 = EQoSAllocateAndInitializeSid(&IdentifierAuthority, 0x10000000LL, a3, a4, v13, v14, v15, v16, v17, v18, &P);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = EQoSCreateSecurityDescriptor(SecurityDescriptor, (__int64)&v24, v6);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
      if ( RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted) >= 0 )
        ExFreePoolWithTag(Dacl, 0x78535145u);
      if ( v7 >= 0 )
      {
        v7 = 0;
        goto LABEL_20;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_20;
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
        goto LABEL_20;
      }
      v10 = 13;
      v11 = v8;
    }
    WPP_SF_d(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids, v11);
LABEL_20:
    ExFreePoolWithTag(P, 0x78535145u);
    return (unsigned int)v7;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids, v5);
  }
  return (unsigned int)v7;
}
