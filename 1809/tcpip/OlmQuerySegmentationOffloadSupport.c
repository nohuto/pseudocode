/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C00217D0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0023FA0 (TcpBeginTcbSend.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C0021B00 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C0130B14 (InetInspectOffload.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r10
  char v7; // r11
  char v8; // di
  _DWORD *v10; // r12
  __int64 v11; // r9
  _DWORD *v12; // rbx
  __int64 v13; // rsi
  _BYTE *v14; // rcx
  unsigned int v15; // r15d
  __int64 v16; // r8
  char v17; // al
  int v18; // eax
  unsigned int v19; // eax
  __int16 v20; // cx
  KSPIN_LOCK *v21; // rbx
  __int64 v22; // rax
  int v23; // ebx
  char v24; // al
  bool v25; // di
  unsigned int v27; // eax
  __int16 v28; // cx
  __int64 v29; // rax
  KSPIN_LOCK *v30; // r13
  int IsOffloadPossible; // ebx
  char v32; // al
  bool v33; // r15
  _DWORD *v34; // rcx
  _BYTE *v35; // rcx
  bool v36; // al
  unsigned int v37; // eax
  bool v38; // al
  bool v39; // zf
  char v40[4]; // [rsp+70h] [rbp-59h] BYREF
  __int16 v41; // [rsp+74h] [rbp-55h] BYREF
  char v42; // [rsp+76h] [rbp-53h]
  char v43; // [rsp+77h] [rbp-52h]
  __int16 v44; // [rsp+78h] [rbp-51h]
  char v45; // [rsp+7Ah] [rbp-4Fh] BYREF
  _DWORD *v46; // [rsp+80h] [rbp-49h]
  bool *v47; // [rsp+88h] [rbp-41h]
  _BYTE *v48; // [rsp+90h] [rbp-39h]
  _DWORD *v49; // [rsp+98h] [rbp-31h]
  _QWORD v50[2]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v51[2]; // [rsp+B0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 760);
  v7 = 0;
  v8 = 0;
  v46 = a4;
  v10 = a3;
  v11 = *(_QWORD *)(v6 + 8);
  v12 = a2;
  v50[0] = a3;
  v49 = a2;
  v47 = a5;
  v13 = *(_QWORD *)(v11 + 24);
  v14 = *(_BYTE **)(v11 + 40);
  v48 = a6;
  v40[0] = 0;
  v44 = 0;
  if ( !v13 )
    return 3221225659LL;
  v15 = 2 * *(_DWORD *)(a1 + 164);
  if ( (*(_DWORD *)(a1 + 692) & 0x40) != 0 )
    return 3221225659LL;
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v11 )
    return 3221225659LL;
  if ( v14[89] >= 2u )
  {
    v7 = v14[213];
    v17 = v14[205];
    v8 = v14[206];
    v40[0] = v7;
    HIBYTE(v44) = v17;
  }
  v18 = *(_DWORD *)(v13 + 216);
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
  {
    if ( (v18 & 2) != 0 )
    {
      v27 = *(_DWORD *)(v13 + 200);
      if ( v27 )
      {
        if ( v27 >= v15 )
        {
          v28 = *(_WORD *)(a1 + 114);
          v29 = *(_QWORD *)(v13 + 16);
          v30 = *(KSPIN_LOCK **)(a1 + 744);
          v42 = v7;
          v41 = 1;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v30, v28, v16, v6, v29, (__int64)&v41);
          if ( IsOffloadPossible < 0
            || (IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v41, v40), IsOffloadPossible < 0)
            || v40[0] )
          {
            v32 = v43;
          }
          else
          {
            v32 = v43 & 0xF0;
          }
          v33 = (v32 & 2) != 0;
          if ( IsOffloadPossible >= 0 )
          {
            IsOffloadPossible = -1073741823;
            if ( (v32 & 1) != 0 )
              IsOffloadPossible = 0;
            v10 = (_DWORD *)v50[0];
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
          {
            v50[1] = 0LL;
            v50[0] = a1;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v50,
              a1,
              (char)v30,
              18,
              IsOffloadPossible >= 0,
              IsOffloadPossible);
          }
          if ( !IsOffloadPossible )
          {
            v34 = v46;
            *v10 = *(_DWORD *)(v13 + 200);
            *v34 = *(_DWORD *)(v13 + 204);
            *v47 = (*(_DWORD *)(v13 + 208) & 0xC) == 4;
            v35 = v48;
            v36 = (*(_DWORD *)(v13 + 208) & 3) == 1;
            *v48 = v36;
            if ( v33 )
              *v35 = v8 & v36;
            goto LABEL_23;
          }
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v18 & 1) != 0 )
  {
    v19 = *(_DWORD *)(v13 + 188);
    if ( v19 )
    {
      if ( v19 >= v15 )
      {
        v20 = *(_WORD *)(a1 + 114);
        v21 = *(KSPIN_LOCK **)(a1 + 744);
        v22 = *(_QWORD *)(v13 + 16);
        v42 = v7;
        v48 = v21;
        v41 = 1;
        v23 = WfpIsOffloadPossibleEx(v21, v20, v16, v6, v22, (__int64)&v41);
        if ( v23 < 0 || (v23 = KfdCheckOffloadFastLayers((unsigned __int8)v41, &v45), v23 < 0) || v45 )
          v24 = v43;
        else
          v24 = v43 & 0xF0;
        v25 = (v24 & 2) != 0;
        LOBYTE(v44) = v25;
        if ( v23 >= 0 )
        {
          v23 = -1073741823;
          if ( (v24 & 1) != 0 )
            v23 = 0;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
        {
          v51[1] = 0LL;
          v51[0] = a1;
          McTemplateK0ppqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&INET_INSPECT,
            (unsigned int)v51,
            a1,
            (char)v48,
            18,
            v23 >= 0,
            v23);
        }
        if ( !v23 )
        {
          *(_DWORD *)v50[0] = *(_DWORD *)(v13 + 188);
          *v46 = *(_DWORD *)(v13 + 192);
          *v47 = 1;
          *a6 = 1;
          if ( v25 )
            *a6 = HIBYTE(v44) & 1;
LABEL_23:
          *v49 = 1;
          return 0LL;
        }
        v12 = v49;
      }
    }
  }
  if ( (*(_DWORD *)(v13 + 216) & 1) == 0 )
    return 3221225659LL;
  v37 = *(_DWORD *)(v13 + 172);
  if ( !v37
    || v37 < v15
    || (unsigned int)InetInspectOffload(a1, *(_QWORD *)(a1 + 744), *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL)) )
  {
    return 3221225659LL;
  }
  *(_DWORD *)v50[0] = *(_DWORD *)(v13 + 172);
  *v46 = *(_DWORD *)(v13 + 176);
  *v47 = (*(_DWORD *)(v13 + 180) & 3) == 1;
  v38 = (*(_DWORD *)(v13 + 180) & 0xC) == 4;
  v39 = (_BYTE)v44 == 0;
  *a6 = v38;
  if ( !v39 )
    *a6 = HIBYTE(v44) & v38;
  *v12 = 0;
  return 0LL;
}
