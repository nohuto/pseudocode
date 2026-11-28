/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14000F660
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14000C80C (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     CreateSecurityDescriptor @ 0x14005E4E0 (CreateSecurityDescriptor.c)
 *     DeleteSecurityDescriptor @ 0x14005E8CC (DeleteSecurityDescriptor.c)
 */

__int64 __fastcall WlAccessibilitypAclKeyForUser(HKEY hKey, void *a2)
{
  void *v4; // rax
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  PSID v10; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  char v12; // [rsp+34h] [rbp-34h]
  PSID v13; // [rsp+38h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-28h]
  char v15; // [rsp+44h] [rbp-24h]
  void *v16; // [rsp+48h] [rbp-20h]
  int v17; // [rsp+50h] [rbp-18h]
  char v18; // [rsp+54h] [rbp-14h]

  memset_0(&v10, 0, 0x30uLL);
  v10 = g_pSidSystem;
  v11 = 983103;
  v12 = 2;
  v13 = g_pSidAdmin;
  v14 = 983103;
  v15 = 2;
  v16 = a2;
  v17 = 196671;
  v18 = 2;
  v4 = (void *)CreateSecurityDescriptor(&v10, 3LL);
  v5 = v4;
  if ( v4 )
  {
    v6 = RegSetKeySecurity(hKey, 4u, v4);
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 12LL;
        goto LABEL_6;
      }
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = 14;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 11LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v6);
    }
  }
  if ( v5 )
    DeleteSecurityDescriptor(v5);
  return v6;
}
