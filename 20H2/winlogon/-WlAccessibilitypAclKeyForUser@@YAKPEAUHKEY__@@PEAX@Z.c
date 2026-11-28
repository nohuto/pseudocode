/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140034CF0
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140032CA8 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x14001CEA0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14001D880 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  unsigned __int32 v5; // ebx
  CMachine *v6; // rcx
  __int64 v7; // rdx
  __int128 v9; // [rsp+28h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h]
  __int128 v11; // [rsp+48h] [rbp-20h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v9 = g_pSidSystem;
  DWORD2(v9) = 983103;
  BYTE12(v9) = 2;
  *(_QWORD *)&v10 = g_pSidAdmin;
  DWORD2(v10) = 983103;
  BYTE12(v10) = 2;
  *(_QWORD *)&v11 = a2;
  DWORD2(v11) = 196671;
  BYTE12(v11) = 2;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v9, 3u);
  v4 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    v5 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    if ( !v5 )
      goto LABEL_13;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v7 = 12LL;
LABEL_9:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v5);
    goto LABEL_13;
  }
  v5 = 14;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 11LL;
    goto LABEL_9;
  }
LABEL_13:
  if ( v4 )
    DeleteSecurityDescriptor(v4);
  return v5;
}
