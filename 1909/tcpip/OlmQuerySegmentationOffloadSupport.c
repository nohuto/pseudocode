/*
 * XREFs of OlmQuerySegmentationOffloadSupport @ 0x1C0005FA0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0044B00 (TcpBeginTcbSend.c)
 * Callees:
 *     WfpIsOffloadPossibleEx @ 0x1C00062D8 (WfpIsOffloadPossibleEx.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     InetInspectOffload @ 0x1C0132DB4 (InetInspectOffload.c)
 *     McTemplateK0ppqqq @ 0x1C01335F8 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall OlmQuerySegmentationOffloadSupport(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        bool *a5,
        bool *a6)
{
  __int64 v6; // r11
  char v7; // di
  char v8; // r12
  _DWORD *v10; // r15
  __int64 v11; // r9
  __int64 v12; // rsi
  _BYTE *v13; // rcx
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  char v21; // al
  unsigned int v22; // eax
  __int16 v23; // cx
  KSPIN_LOCK *v24; // r12
  __int64 v25; // rcx
  signed int IsOffloadPossible; // edi
  char v27; // al
  bool v28; // r15
  bool v29; // al
  __int16 v30; // cx
  KSPIN_LOCK *v31; // r15
  __int64 v32; // rcx
  signed int v33; // edi
  char v34; // al
  bool v35; // r15
  bool v36; // al
  bool v37; // zf
  char v38; // [rsp+38h] [rbp-81h]
  char v39; // [rsp+38h] [rbp-81h]
  char v40; // [rsp+70h] [rbp-49h] BYREF
  char v41[3]; // [rsp+71h] [rbp-48h] BYREF
  int v42; // [rsp+74h] [rbp-45h] BYREF
  bool v43; // [rsp+78h] [rbp-41h]
  unsigned int v44; // [rsp+7Ch] [rbp-3Dh]
  _DWORD *v45; // [rsp+80h] [rbp-39h]
  _DWORD *v46; // [rsp+88h] [rbp-31h]
  bool *v47; // [rsp+90h] [rbp-29h]
  _DWORD *v48; // [rsp+98h] [rbp-21h]
  _QWORD v49[2]; // [rsp+A0h] [rbp-19h] BYREF
  _QWORD v50[2]; // [rsp+B0h] [rbp-9h] BYREF

  v6 = *(_QWORD *)(a1 + 720);
  v7 = 0;
  v8 = 0;
  v46 = a4;
  v10 = a2;
  v11 = *(_QWORD *)(v6 + 8);
  v45 = a3;
  v48 = a2;
  v47 = a5;
  v12 = *(_QWORD *)(v11 + 24);
  v13 = *(_BYTE **)(v11 + 40);
  v41[0] = 0;
  v40 = 0;
  v43 = 0;
  if ( !v12 )
    return 3221225659LL;
  v14 = *(_DWORD *)(a1 + 644);
  v15 = 2 * *(_DWORD *)(a1 + 164);
  v44 = v15;
  if ( (v14 & 0x40) != 0 )
    return 3221225659LL;
  v16 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v11 )
    return 3221225659LL;
  if ( v13[89] >= 2u )
  {
    v7 = v13[213];
    v21 = v13[206];
    v8 = v13[205];
    v41[0] = v7;
    v40 = v21;
  }
  v17 = *(_DWORD *)(v12 + 216);
  if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
  {
    if ( (v17 & 2) != 0 )
    {
      v22 = *(_DWORD *)(v12 + 200);
      if ( v22 )
      {
        if ( v22 >= v15 )
        {
          v23 = *(_WORD *)(a1 + 114);
          v42 = 0;
          v24 = *(KSPIN_LOCK **)(a1 + 704);
          v38 = *(_QWORD *)(v12 + 16);
          LOWORD(v42) = 1;
          BYTE2(v42) = v7;
          IsOffloadPossible = WfpIsOffloadPossibleEx(v24, v23, v16, v6, v38, (unsigned int)&v42);
          if ( IsOffloadPossible < 0
            || (LOBYTE(v25) = v42, IsOffloadPossible = KfdCheckOffloadFastLayers(v25, v41), IsOffloadPossible < 0)
            || v41[0] )
          {
            v27 = HIBYTE(v42);
          }
          else
          {
            v27 = HIBYTE(v42) & 0xF0;
          }
          v28 = (v27 & 2) != 0;
          if ( IsOffloadPossible >= 0 )
            IsOffloadPossible = (v27 & 1) == 0 ? 0xC0000001 : 0;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
          {
            v49[1] = 0LL;
            v49[0] = a1;
            McTemplateK0ppqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)v49,
              a1,
              (char)v24,
              18,
              IsOffloadPossible >= 0,
              IsOffloadPossible);
          }
          if ( !IsOffloadPossible )
          {
            *v45 = *(_DWORD *)(v12 + 200);
            *v46 = *(_DWORD *)(v12 + 204);
            *v47 = (*(_DWORD *)(v12 + 208) & 0xC) == 4;
            v29 = (*(_DWORD *)(v12 + 208) & 3) == 1;
            *a6 = v29;
            if ( v28 )
              *a6 = v40 & v29;
            goto LABEL_27;
          }
        }
      }
    }
    return 3221225659LL;
  }
  if ( (v17 & 1) == 0 || (v18 = *(_DWORD *)(v12 + 188)) == 0 || v18 < v15 )
  {
LABEL_9:
    if ( (*(_DWORD *)(v12 + 216) & 1) != 0 )
    {
      v19 = *(_DWORD *)(v12 + 172);
      if ( v19 )
      {
        if ( v19 >= v15
          && !(unsigned int)InetInspectOffload(
                              a1,
                              *(_QWORD *)(a1 + 704),
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              v11,
                              *(_WORD *)(a1 + 112),
                              *(_WORD *)(a1 + 114),
                              *(_QWORD *)(a1 + 24),
                              *(_QWORD *)(a1 + 720),
                              1,
                              0,
                              *(_QWORD *)(v12 + 16),
                              v41[0]) )
        {
          *v45 = *(_DWORD *)(v12 + 172);
          *v46 = *(_DWORD *)(v12 + 176);
          *v47 = (*(_DWORD *)(v12 + 180) & 3) == 1;
          v36 = (*(_DWORD *)(v12 + 180) & 0xC) == 4;
          v37 = !v43;
          *a6 = v36;
          if ( !v37 )
            *a6 = v8 & v36;
          *v10 = 0;
          return 0LL;
        }
      }
    }
    return 3221225659LL;
  }
  v30 = *(_WORD *)(a1 + 114);
  v31 = *(KSPIN_LOCK **)(a1 + 704);
  v42 = 0;
  v39 = *(_QWORD *)(v12 + 16);
  v49[0] = v31;
  LOWORD(v42) = 1;
  BYTE2(v42) = v7;
  v33 = WfpIsOffloadPossibleEx(v31, v30, v16, v6, v39, (unsigned int)&v42);
  if ( v33 < 0 || (LOBYTE(v32) = v42, v33 = KfdCheckOffloadFastLayers(v32, &v40), v33 < 0) || v40 )
    v34 = HIBYTE(v42);
  else
    v34 = HIBYTE(v42) & 0xF0;
  v35 = (v34 & 2) != 0;
  v43 = v35;
  if ( v33 >= 0 )
    v33 = (v34 & 1) == 0 ? 0xC0000001 : 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 0x10) != 0 )
  {
    v50[1] = 0LL;
    v50[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v50,
      a1,
      v49[0],
      18,
      v33 >= 0,
      v33);
  }
  if ( v33 )
  {
    v15 = v44;
    v10 = v48;
    goto LABEL_9;
  }
  *v45 = *(_DWORD *)(v12 + 188);
  *v46 = *(_DWORD *)(v12 + 192);
  *v47 = 1;
  *a6 = 1;
  if ( v35 )
    *a6 = v8 & 1;
LABEL_27:
  *v48 = 1;
  return 0LL;
}
