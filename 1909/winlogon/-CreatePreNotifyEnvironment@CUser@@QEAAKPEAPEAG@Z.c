/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x14002A488
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001F180 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x14002A9F0 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x14002AA70 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     memcpy_0 @ 0x14004E95E (memcpy_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rbx
  HANDLE v10; // rax
  WCHAR *v11; // rax
  WCHAR *v12; // rbx
  HANDLE v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  WCHAR *v18; // rsi
  unsigned int v19; // ebx
  DWORD LastError; // eax
  CMachine *v21; // rcx
  CMachine *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  WCHAR *i; // rax
  ULONG nSize; // [rsp+80h] [rbp+18h] BYREF

  ProcessHeap = GetProcessHeap();
  v5 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 4uLL);
  if ( v5 )
  {
    *a2 = v5;
    v6 = 0;
  }
  else
  {
    *a2 = 0LL;
    v6 = 14;
  }
  if ( v6 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v23 = 28LL;
LABEL_29:
    v24 = v6;
LABEL_31:
    WPP_SF_d(*((_QWORD *)v22 + 2), v23, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v24);
    return v6;
  }
  v7 = NotifySetEnvironmentVariable(a2, L"USERNAME", *((PCWSTR *)this + 11));
  v6 = v7;
  if ( v7 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v23 = 29LL;
LABEL_30:
    v24 = v7;
    goto LABEL_31;
  }
  v7 = NotifySetEnvironmentVariable(a2, L"USERDOMAIN", *((PCWSTR *)this + 13));
  v6 = v7;
  if ( v7 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v23 = 30LL;
    goto LABEL_30;
  }
  v8 = *((_QWORD *)this + 29);
  v9 = *(unsigned __int16 *)(v8 + 136);
  v10 = GetProcessHeap();
  v11 = (WCHAR *)HeapAlloc(v10, 8u, v9 + 6);
  v12 = v11;
  if ( v11 )
  {
    *(_DWORD *)v11 = 6029404;
    memcpy_0(v11 + 2, *(const void **)(v8 + 144), *(unsigned __int16 *)(v8 + 136));
    v12[((unsigned __int64)*(unsigned __int16 *)(v8 + 136) >> 1) + 2] = 0;
  }
  if ( v12 )
  {
    v6 = NotifySetEnvironmentVariable(a2, L"LOGONSERVER", v12);
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v12);
    if ( v6 )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v6;
      }
      v23 = 31LL;
      goto LABEL_29;
    }
  }
  v14 = *((_QWORD *)this + 29);
  if ( *(_QWORD *)(v14 + 112)
    && (v7 = NotifySetEnvironmentVariableUnicode(a2, L"PROFILEPATH", (struct _UNICODE_STRING *)(v14 + 104)),
        (v6 = v7) != 0) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 32LL;
      goto LABEL_30;
    }
  }
  else
  {
    v15 = *((_QWORD *)this + 29);
    if ( *(_QWORD *)(v15 + 80)
      && (v7 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v15 + 72)),
          (v6 = v7) != 0) )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = 33LL;
        goto LABEL_30;
      }
    }
    else
    {
      v16 = *((_QWORD *)this + 29);
      v17 = *(_QWORD *)(v16 + 128);
      if ( v17
        && *(_WORD *)(v16 + 120) == 4
        && *(_WORD *)(v17 + 2) == 58
        && (v7 = NotifySetEnvironmentVariableUnicode(a2, L"HOMEDRIVE", (struct _UNICODE_STRING *)(v16 + 120)),
            (v6 = v7) != 0) )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v23 = 34LL;
          goto LABEL_30;
        }
      }
      else
      {
        nSize = 75;
        v18 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
        if ( v18 )
        {
          v19 = 0;
          while ( v19 < 3 )
          {
            if ( GetUserNameExW(NameDnsDomain, v18, &nSize) )
              break;
            LastError = GetLastError();
            v6 = LastError;
            if ( LastError == 1332 )
              break;
            if ( LastError == 122 || LastError == 234 )
            {
              HeapFree(*((HANDLE *)this + 1), 0, v18);
              v18 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
              if ( !v18 )
                break;
            }
            else
            {
              if ( LastError == 1355 )
                break;
              ++v19;
            }
          }
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v6);
            v21 = WPP_GLOBAL_Control;
          }
          if ( v6 )
          {
            v6 = 0;
          }
          else
          {
            for ( i = v18; *i; ++i )
            {
              if ( *i == 92 )
                goto LABEL_78;
            }
            if ( *i == 92 )
            {
LABEL_78:
              *i = 0;
              NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", v18);
              goto LABEL_22;
            }
            if ( v21 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)v21 + 28) & 0x20) != 0
              && *((_BYTE *)v21 + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)v21 + 2), 36LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
            }
          }
LABEL_22:
          if ( v18 )
            HeapFree(*((HANDLE *)this + 1), 0, v18);
        }
      }
    }
  }
  return v6;
}
