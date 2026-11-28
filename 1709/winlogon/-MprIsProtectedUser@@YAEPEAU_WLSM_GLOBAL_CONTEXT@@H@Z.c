/*
 * XREFs of ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002804C
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140026ED8 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005BE84 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140019A20 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

BOOLEAN __fastcall MprIsProtectedUser(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v2; // rcx
  NTSTATUS IsProtectedUser; // eax
  CUser *v4; // rcx
  DWORD LastError; // eax
  DWORD v7; // ebx
  CSession *v8; // rcx
  BOOLEAN ProtectedUser; // [rsp+38h] [rbp+10h] BYREF

  ProtectedUser = 0;
  if ( a2 )
    v2 = *((_QWORD *)a1 + 4);
  else
    v2 = *((_QWORD *)a1 + 3);
  if ( !v2 )
    return 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(v2 + 136)) )
    goto LABEL_5;
  LastError = GetLastError();
  v7 = LastError;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, LastError);
    v8 = WPP_GLOBAL_Control;
  }
  if ( !v7 )
  {
LABEL_5:
    IsProtectedUser = SeciIsProtectedUser(&ProtectedUser);
    if ( IsProtectedUser < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38LL,
          &WPP_005039a6972d37871f7716edbb226b59_Traceguids,
          (unsigned int)IsProtectedUser);
      }
    }
    CUser::StopImpersonating(v4);
  }
  else if ( v8 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x1000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)v8 + 2), 37LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids, v7);
  }
  return ProtectedUser;
}
