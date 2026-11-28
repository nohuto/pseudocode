/*
 * XREFs of EQoSDaclDeviceObject @ 0x1C022B984
 * Callers:
 *     EQoSRegisterDevice @ 0x1C009E4B0 (EQoSRegisterDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C022BAE0 (EQoSCreateSecurityDescriptor.c)
 *     EQoSAllocateAndInitializeSid @ 0x1C022BC5C (EQoSAllocateAndInitializeSid.c)
 */

__int64 __fastcall EQoSDaclDeviceObject(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  PDEVICE_OBJECT v6; // r10
  unsigned __int16 v7; // dx
  int v8; // r9d
  int v9; // [rsp+20h] [rbp-89h]
  int v10; // [rsp+28h] [rbp-81h]
  int v11; // [rsp+30h] [rbp-79h]
  int v12; // [rsp+38h] [rbp-71h]
  int v13; // [rsp+40h] [rbp-69h]
  int v14; // [rsp+48h] [rbp-61h]
  BOOLEAN DaclDefaulted; // [rsp+60h] [rbp-49h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+61h] [rbp-48h] BYREF
  PACL Dacl; // [rsp+68h] [rbp-41h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+70h] [rbp-39h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  int v20; // [rsp+A0h] [rbp-9h]
  PVOID P; // [rsp+A8h] [rbp-1h] BYREF
  int v22; // [rsp+B0h] [rbp+7h]
  PSID SeAliasAdminsSid; // [rsp+B8h] [rbp+Fh]
  int v24; // [rsp+C0h] [rbp+17h]
  PSID SeLocalSystemSid; // [rsp+C8h] [rbp+1Fh]
  int v26; // [rsp+D0h] [rbp+27h]
  PSID SeNetworkServiceSid; // [rsp+D8h] [rbp+2Fh]
  int v28; // [rsp+E0h] [rbp+37h]
  PSID SeLocalServiceSid; // [rsp+E8h] [rbp+3Fh]

  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  *(_DWORD *)IdentifierAuthority.Value = 0;
  P = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v20 = 0x10000000;
  v22 = 0x10000000;
  v24 = 0x10000000;
  v26 = 0x10000000;
  SeAliasAdminsSid = SeExports->SeAliasAdminsSid;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  SeNetworkServiceSid = SeExports->SeNetworkServiceSid;
  SeLocalServiceSid = SeExports->SeLocalServiceSid;
  v28 = 0x10000000;
  v2 = EQoSAllocateAndInitializeSid(&IdentifierAuthority, v9, v10, v11, v12, v13, v14, (__int64)&P);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = EQoSCreateSecurityDescriptor(SecurityDescriptor);
    v3 = v4;
    if ( v4 < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_7;
      }
      v7 = 13;
      v8 = v4;
    }
    else
    {
      v3 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
      if ( RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted) >= 0 )
        ExFreePoolWithTag(Dacl, 0x78535145u);
      if ( v3 >= 0 )
      {
        v3 = 0;
LABEL_7:
        ExFreePoolWithTag(P, 0x78535145u);
        return (unsigned int)v3;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        goto LABEL_7;
      }
      v7 = 14;
      v8 = v3;
    }
    WPP_SF_d(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids, v8);
    goto LABEL_7;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids, v2);
  }
  return (unsigned int)v3;
}
