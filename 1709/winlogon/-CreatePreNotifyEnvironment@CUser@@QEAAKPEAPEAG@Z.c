/*
 * XREFs of ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140017E90
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D8A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140014BB0 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140066614 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 */

__int64 __fastcall CUser::CreatePreNotifyEnvironment(CUser *this, unsigned __int16 **a2)
{
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v5; // rax
  unsigned int v6; // esi
  const WCHAR *v7; // rdx
  PWCH Buffer; // rax
  int inited; // eax
  struct _UNICODE_STRING *p_DestinationString; // r8
  unsigned int v11; // eax
  const WCHAR *v12; // rdx
  PWCH v13; // rax
  int v14; // eax
  struct _UNICODE_STRING *v15; // r8
  unsigned int v16; // eax
  __int64 v17; // r15
  __int64 v18; // rdi
  HANDLE v19; // rax
  WCHAR *v20; // rax
  WCHAR *v21; // rdi
  PWCH v22; // rax
  int v23; // eax
  struct _UNICODE_STRING *v24; // r8
  unsigned int v25; // eax
  HANDLE v26; // rax
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  WCHAR *v31; // rdi
  unsigned int v32; // r15d
  DWORD LastError; // eax
  CSession *v34; // rcx
  CSession *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r9
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  WCHAR *i; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  _UNICODE_STRING v44; // [rsp+48h] [rbp-50h] BYREF
  _UNICODE_STRING v45; // [rsp+58h] [rbp-40h] BYREF
  ULONG nSize; // [rsp+B0h] [rbp+18h] BYREF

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
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v36 = 25LL;
    goto LABEL_49;
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 11);
  Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( v7 && *v7 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, v7);
    if ( inited < 0 )
    {
      v11 = RtlNtStatusToDosError(inited);
      goto LABEL_11;
    }
    Buffer = DestinationString.Buffer;
  }
  if ( Buffer )
    p_DestinationString = &DestinationString;
  else
    p_DestinationString = 0LL;
  v11 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"USERNAME", p_DestinationString);
LABEL_11:
  v6 = v11;
  if ( v11 )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v36 = 26LL;
    goto LABEL_49;
  }
  v12 = (const WCHAR *)*((_QWORD *)this + 13);
  v13 = 0LL;
  *(_QWORD *)&v44.Length = 0LL;
  v44.Buffer = 0LL;
  if ( v12 && *v12 )
  {
    v14 = RtlInitUnicodeStringEx(&v44, v12);
    if ( v14 < 0 )
    {
      v16 = RtlNtStatusToDosError(v14);
      goto LABEL_19;
    }
    v13 = v44.Buffer;
  }
  if ( v13 )
    v15 = &v44;
  else
    v15 = 0LL;
  v16 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"USERDOMAIN", v15);
LABEL_19:
  v6 = v16;
  if ( v16 )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v6;
    }
    v36 = 27LL;
    goto LABEL_49;
  }
  v17 = *((_QWORD *)this + 29);
  v18 = *(unsigned __int16 *)(v17 + 136);
  v19 = GetProcessHeap();
  v20 = (WCHAR *)HeapAlloc(v19, 8u, v18 + 6);
  v21 = v20;
  if ( v20 )
  {
    *(_DWORD *)v20 = 6029404;
    memcpy_0(v20 + 2, *(const void **)(v17 + 144), *(unsigned __int16 *)(v17 + 136));
    v21[((unsigned __int64)*(unsigned __int16 *)(v17 + 136) >> 1) + 2] = 0;
  }
  if ( v21 )
  {
    v22 = 0LL;
    *(_QWORD *)&v45.Length = 0LL;
    v45.Buffer = 0LL;
    if ( *v21 )
    {
      v23 = RtlInitUnicodeStringEx(&v45, v21);
      if ( v23 < 0 )
      {
        v25 = RtlNtStatusToDosError(v23);
LABEL_29:
        v6 = v25;
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v21);
        if ( !v6 )
          goto LABEL_30;
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return v6;
        }
        v36 = 28LL;
LABEL_49:
        v37 = v6;
LABEL_50:
        WPP_SF_D(*((_QWORD *)v35 + 2), v36, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v37);
        return v6;
      }
      v22 = v45.Buffer;
    }
    if ( v22 )
      v24 = &v45;
    else
      v24 = 0LL;
    v25 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"LOGONSERVER", v24);
    goto LABEL_29;
  }
LABEL_30:
  v27 = *((_QWORD *)this + 29);
  if ( *(_QWORD *)(v27 + 112)
    && (v38 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"PROFILEPATH", (struct _UNICODE_STRING *)(v27 + 104)),
        (v6 = v38) != 0) )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v36 = 29LL;
      v37 = v38;
      goto LABEL_50;
    }
  }
  else
  {
    v28 = *((_QWORD *)this + 29);
    if ( *(_QWORD *)(v28 + 80)
      && (v39 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"HOMEDIRECTORY", (struct _UNICODE_STRING *)(v28 + 72)),
          (v6 = v39) != 0) )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v36 = 30LL;
        v37 = v39;
        goto LABEL_50;
      }
    }
    else
    {
      v29 = *((_QWORD *)this + 29);
      v30 = *(_QWORD *)(v29 + 128);
      if ( v30
        && *(_WORD *)(v29 + 120) == 4
        && *(_WORD *)(v30 + 2) == 58
        && (v40 = NotifySetEnvironmentVariableUnicode(a2, (WCHAR *)L"HOMEDRIVE", (struct _UNICODE_STRING *)(v29 + 120)),
            (v6 = v40) != 0) )
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v36 = 31LL;
          v37 = v40;
          goto LABEL_50;
        }
      }
      else
      {
        nSize = 75;
        v31 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 0x96uLL);
        if ( v31 )
        {
          v32 = 0;
          while ( v32 < 3 )
          {
            if ( GetUserNameExW(NameDnsDomain, v31, &nSize) )
              break;
            LastError = GetLastError();
            v6 = LastError;
            if ( LastError == 1332 )
              break;
            if ( LastError == 122 || LastError == 234 )
            {
              HeapFree(*((HANDLE *)this + 1), 0, v31);
              v31 = (WCHAR *)HeapAlloc(*((HANDLE *)this + 1), 8u, 2LL * nSize);
              if ( !v31 )
                break;
            }
            else
            {
              if ( LastError == 1355 )
                break;
              ++v32;
            }
          }
          v34 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v6);
            v34 = WPP_GLOBAL_Control;
          }
          if ( v6 )
          {
            v6 = 0;
          }
          else
          {
            for ( i = v31; *i && *i != 92; ++i )
              ;
            if ( *i == 92 )
            {
              *i = 0;
              NotifySetEnvironmentVariable(a2, L"USERDNSDOMAIN", v31);
            }
            else if ( v34 != (CSession *)&WPP_GLOBAL_Control
                   && (*((_BYTE *)v34 + 28) & 0x20) != 0
                   && *((_BYTE *)v34 + 25) >= 2u )
            {
              WPP_SF_(*((_QWORD *)v34 + 2), 33LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
            }
          }
          if ( v31 )
            HeapFree(*((HANDLE *)this + 1), 0, v31);
        }
      }
    }
  }
  return v6;
}
