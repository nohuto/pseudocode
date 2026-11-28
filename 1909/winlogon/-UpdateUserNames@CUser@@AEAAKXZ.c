/*
 * XREFs of ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140024540
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140002FEC (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140024930 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140022C4C (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?SetDomainName@CUser@@QEAAKPEBG@Z @ 0x1400246A8 (-SetDomainName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetUserName@CUser@@QEAAKPEBG@Z @ 0x14002473C (-SetUserName@CUser@@QEAAKPEBG@Z.c)
 *     ?SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z @ 0x1400247D0 (-SetSamCompatibleUserName@CUser@@QEAAKPEBG@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::UpdateUserNames(HANDLE *this)
{
  unsigned int v2; // ebx
  DWORD v3; // eax
  wchar_t *v4; // rax
  WCHAR *v5; // r14
  WCHAR *v6; // rdi
  CMachine *v7; // rcx
  DWORD LastError; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  WCHAR *v12; // rax
  WCHAR *v13; // rbx
  DWORD v14; // eax
  ULONG nSize[2]; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR *v16; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR NameBuffer[280]; // [rsp+38h] [rbp-D0h] BYREF

  memset_0(NameBuffer, 0, 0x222uLL);
  v2 = 0;
  if ( !ImpersonateLoggedOnUser(this[17]) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, LastError);
    }
  }
  if ( !v2 )
  {
    nSize[1] = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize[1]) )
    {
      v3 = CUser::SetSamCompatibleUserName((CUser *)this, (const unsigned __int16 *)NameBuffer);
      v2 = v3;
      if ( !v3 )
      {
        v4 = wcschr((const wchar_t *)NameBuffer, 0x5Cu);
        if ( v4 )
        {
          v5 = NameBuffer;
          *v4 = 0;
          v6 = (WCHAR *)(v4 + 1);
        }
        else
        {
          v6 = NameBuffer;
          v5 = (WCHAR *)&pPassword;
        }
        nSize[0] = 0;
        if ( !GetUserNameExW(NameDisplay, 0LL, nSize) && GetLastError() == 234 )
        {
          v12 = (WCHAR *)WLAlloc(2LL * nSize[0]);
          v16 = v12;
          v13 = v12;
          if ( v12 )
          {
            if ( !GetUserNameExW(NameDisplay, v12, nSize) )
            {
              UHHeapFree(&v16);
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v14 = GetLastError();
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  99LL,
                  &WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
                  v14);
              }
              v13 = v16;
            }
            if ( v13 )
              this[14] = v13;
          }
        }
        v2 = CUser::SetUserName((CUser *)this, (const unsigned __int16 *)v6);
        if ( v2 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_11;
          }
          v10 = 14LL;
        }
        else
        {
          v2 = CUser::SetDomainName((CUser *)this, (const unsigned __int16 *)v5);
          if ( !v2 )
            goto LABEL_11;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_11;
          }
          v10 = 15LL;
        }
        v11 = v2;
LABEL_45:
        WPP_SF_d(*((_QWORD *)v7 + 2), v10, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v11);
LABEL_11:
        CUser::StopImpersonating(v7);
        return v2;
      }
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_11;
      }
      v10 = 13LL;
    }
    else
    {
      v3 = GetLastError();
      v2 = v3;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_11;
      }
      v10 = 12LL;
    }
    v11 = v3;
    goto LABEL_45;
  }
  return v2;
}
