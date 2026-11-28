/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140040DC0
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027150 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z @ 0x140040484 (-AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140049034 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x1400490A8 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rax
  unsigned int v5; // ebx
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  int v8; // r9d
  unsigned int v9; // eax
  const WCHAR *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // r15
  unsigned int v16; // edi
  DWORD LastError; // eax
  CMachine *v18; // rcx
  _WORD *i; // rax
  ULONG nSize; // [rsp+80h] [rbp+18h] BYREF
  const WCHAR *v22; // [rsp+88h] [rbp+20h] BYREF

  v4 = (unsigned __int16 *)WLAlloc(4uLL);
  if ( v4 )
  {
    *a2 = v4;
    v5 = 0;
  }
  else
  {
    *a2 = 0LL;
    v5 = 14;
  }
  if ( v5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 25;
LABEL_9:
      v8 = v5;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, v8);
      return v5;
    }
    return v5;
  }
  v9 = NotifySetEnvironmentVariable(a2, L"USERNAME", *((PCWSTR *)this + 11));
  v5 = v9;
  if ( v9 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v5;
    }
    v7 = 26;
    goto LABEL_16;
  }
  v9 = NotifySetEnvironmentVariable(a2, L"USERDOMAIN", *((PCWSTR *)this + 13));
  v5 = v9;
  if ( v9 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v5;
    }
    v7 = 27;
    goto LABEL_16;
  }
  v10 = (const WCHAR *)AllocServerName((struct _UNICODE_STRING *)(*((_QWORD *)this + 29) + 136LL));
  v22 = v10;
  if ( !v10 || (v5 = NotifySetEnvironmentVariable(a2, L"LOGONSERVER", v10), UHHeapFree(&v22), !v5) )
  {
    v11 = *((_QWORD *)this + 29);
    if ( *(_QWORD *)(v11 + 112)
      && (v9 = NotifySetEnvironmentVariableUnicode(a2, L"PROFILEPATH", (struct _UNICODE_STRING *)(v11 + 104)),
          (v5 = v9) != 0) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v5;
      }
      v7 = 29;
    }
    else
    {
      v12 = *((_QWORD *)this + 29);
      if ( *(_QWORD *)(v12 + 80)
        && (v9 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v12 + 72)),
            (v5 = v9) != 0) )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v5;
        }
        v7 = 30;
      }
      else
      {
        v13 = *((_QWORD *)this + 29);
        v14 = *(_QWORD *)(v13 + 128);
        if ( !v14
          || *(_WORD *)(v13 + 120) != 4
          || *(_WORD *)(v14 + 2) != 58
          || (v9 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDRIVE", (struct _UNICODE_STRING *)(v13 + 120)),
              (v5 = v9) == 0) )
        {
          nSize = 75;
          v15 = HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
          if ( v15 )
          {
            v16 = 0;
            while ( v16 < 3 && !GetUserNameExW(NameDnsDomain, (LPWSTR)v15, &nSize) )
            {
              LastError = GetLastError();
              v5 = LastError;
              if ( LastError == 122 || LastError == 234 )
              {
                HeapFree(*((HANDLE *)this + 1), 0, v15);
                v15 = HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
                if ( !v15 )
                  break;
              }
              else
              {
                if ( LastError == 1355 || LastError == 1332 )
                  break;
                ++v16;
              }
            }
            v18 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x20u,
                (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
                v5);
              v18 = WPP_GLOBAL_Control;
            }
            if ( v5 )
            {
              v5 = 0;
            }
            else
            {
              for ( i = v15; *i; ++i )
              {
                if ( *i == 92 )
                  goto LABEL_72;
              }
              if ( *i == 92 )
              {
LABEL_72:
                *i = 0;
                NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", (PCWSTR)v15);
                goto LABEL_74;
              }
              if ( v18 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v18 + 28) & 0x20) != 0
                && *((_BYTE *)v18 + 25) >= 2u )
              {
                WPP_SF_(*((_QWORD *)v18 + 2), 0x21u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
              }
            }
LABEL_74:
            if ( v15 )
              HeapFree(*((HANDLE *)this + 1), 0, v15);
          }
          return v5;
        }
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v5;
        }
        v7 = 31;
      }
    }
LABEL_16:
    v8 = v9;
    goto LABEL_10;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 28;
    goto LABEL_9;
  }
  return v5;
}
