/*
 * XREFs of ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014618
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140007758 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075DE0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140013454 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

BOOLEAN __fastcall MprIsProtectedUser(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v2; // rcx
  NTSTATUS IsProtectedUser; // eax
  CUser *v4; // rcx
  DWORD LastError; // eax
  DWORD v7; // ebx
  CMachine *v8; // rcx
  BOOLEAN ProtectedUser; // [rsp+38h] [rbp+10h] BYREF

  ProtectedUser = 0;
  if ( a2 )
    v2 = *((_QWORD *)a1 + 5);
  else
    v2 = *((_QWORD *)a1 + 4);
  if ( v2 )
  {
    if ( ImpersonateLoggedOnUser(*(HANDLE *)(v2 + 136)) )
      goto LABEL_5;
    LastError = GetLastError();
    v7 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, LastError);
      v8 = WPP_GLOBAL_Control;
    }
    if ( !v7 )
    {
LABEL_5:
      IsProtectedUser = SeciIsProtectedUser(&ProtectedUser);
      if ( IsProtectedUser < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            38LL,
            &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
            (unsigned int)IsProtectedUser);
        }
      }
      CUser::StopImpersonating(v4);
    }
    else if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v8 + 2), 37LL, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids, v7);
    }
  }
  return ProtectedUser;
}
