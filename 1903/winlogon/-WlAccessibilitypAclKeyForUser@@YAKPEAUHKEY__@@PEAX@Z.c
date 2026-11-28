/*
 * XREFs of ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x1400087C8
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140006924 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x14001B8F0 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14001C1D0 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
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
    if ( !v6 )
      goto LABEL_13;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v8 = 12LL;
LABEL_9:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v6);
    goto LABEL_13;
  }
  v6 = 14;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 11LL;
    goto LABEL_9;
  }
LABEL_13:
  if ( v5 )
    DeleteSecurityDescriptor(v5);
  return v6;
}
