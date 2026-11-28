/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x1C000E380
 * Callers:
 *     QueryEndpointPriorities @ 0x1C000E21C (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006580 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D200 (__security_check_cookie.c)
 *     RtlStringLengthWorkerW @ 0x1C000E338 (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1C000ED7C (WPP_RECORDER_SF_S.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, wchar_t *a2, unsigned int a3)
{
  size_t v3; // r11
  size_t v5; // rax
  __int64 v6; // r12
  const wchar_t *v7; // rbx
  char *Pool2; // r13
  NTSTATUS v9; // edi
  size_t v10; // r11
  void *v11; // rcx
  int v12; // r9d
  wchar_t *v13; // rax
  STRSAFE_PCNZWCH *v14; // r12
  unsigned int i; // edi
  wchar_t *v16; // rax
  int v17; // edx
  wchar_t *v18; // rax
  ULONG v19; // edx
  wchar_t *v20; // r11
  __int64 v21; // r12
  wchar_t *v22; // r11
  __int16 v23; // ax
  wchar_t *v24; // r11
  char v25; // al
  wchar_t *v26; // r11
  int v27; // eax
  wchar_t *v28; // r11
  const wchar_t *v29; // r11
  wchar_t *v30; // r11
  int v31; // edx
  int v32; // r8d
  int v33; // eax
  int v34; // r9d
  int v35; // r9d
  int v36; // r9d
  int v37; // [rsp+20h] [rbp-E0h]
  char v38; // [rsp+28h] [rbp-D8h]
  unsigned int v39; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING String2; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Value; // [rsp+48h] [rbp-B8h] BYREF
  size_t v42; // [rsp+50h] [rbp-B0h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-A0h]
  wchar_t *Str; // [rsp+68h] [rbp-98h]
  STRSAFE_PCNZWCH psz[2]; // [rsp+70h] [rbp-90h] BYREF
  STRSAFE_PCNZWCH v47[2]; // [rsp+80h] [rbp-80h]
  STRSAFE_PCNZWCH v48[2]; // [rsp+90h] [rbp-70h]
  char v49; // [rsp+A0h] [rbp-60h] BYREF

  v3 = (unsigned __int64)a3 >> 1;
  Value = 0;
  *(_QWORD *)&String2.Length = 6553600LL;
  String2.Buffer = (wchar_t *)&v49;
  v5 = 0LL;
  LODWORD(v6) = 0;
  Str = a2;
  v7 = a2;
  pcchLength = 0LL;
  Pool2 = 0LL;
  v39 = 0;
  *(_OWORD *)psz = 0LL;
  *(_OWORD *)v47 = 0LL;
  *(_OWORD *)v48 = 0LL;
  if ( !*a2 )
    goto LABEL_127;
  do
  {
    if ( v3 > 0x7FFFFFFF )
    {
      v9 = -1073741811;
    }
    else
    {
      v9 = RtlStringLengthWorkerW(v7, v3, &pcchLength);
      v5 = pcchLength;
    }
    if ( v9 < 0 )
      v5 = 0LL;
    pcchLength = v5;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          2,
          8,
          14,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          v9);
      v33 = 0;
      goto LABEL_123;
    }
    v6 = (unsigned int)(v6 + 1);
    v44 = v6;
    v10 = v3 - v5;
    if ( !v10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return;
      v12 = 15;
LABEL_129:
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v12, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      return;
    }
    v3 = v10 - 1;
    v7 += v5 + 1;
  }
  while ( *v7 );
  if ( !(_DWORD)v6 )
  {
LABEL_127:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v12 = 16;
    goto LABEL_129;
  }
  v11 = *(void **)(a1 + 464);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0x43627355u);
    *(_DWORD *)(a1 + 472) = 0;
  }
  Pool2 = (char *)ExAllocatePool2(64LL, 20 * v6, 1130525525LL);
  if ( Pool2 )
  {
    LODWORD(pcchLength) = 0;
    while ( 2 )
    {
      v13 = Str;
      v14 = &psz[1];
      psz[0] = Str;
      for ( i = 1; i < 6; ++i )
      {
        v16 = wcschr(v13, 0x2Cu);
        if ( !v16 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 392),
              v17,
              8,
              18,
              (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
          }
          goto LABEL_124;
        }
        *v16 = 0;
        v13 = v16 + 1;
        *v14++ = v13;
      }
      v18 = wcschr(v13, 0);
      String2 = 0LL;
      Str = v18 + 1;
      if ( !psz[0] )
        goto LABEL_23;
      v42 = 0LL;
      v9 = RtlStringLengthWorkerW(psz[0], 0x7FFFuLL, &v42);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_114;
        v35 = 19;
      }
      else
      {
        String2.Buffer = v20;
        String2.Length = 2 * v42;
        String2.MaximumLength = 2 * v42 + 2;
LABEL_23:
        if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
        {
          v21 = 20LL * v39;
          *(_WORD *)&Pool2[v21] = -1;
          goto LABEL_28;
        }
        v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
        if ( v9 >= 0 )
        {
          v19 = Value;
          if ( Value - 1 > 0xFE )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              goto LABEL_124;
            v36 = 21;
            v38 = Value;
LABEL_102:
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 392),
              v19,
              8,
              v36,
              (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
              v38);
            goto LABEL_124;
          }
          v21 = 20LL * v39;
          *(_WORD *)&Pool2[v21] = Value;
LABEL_28:
          String2 = 0LL;
          if ( psz[1] )
          {
            v42 = 0LL;
            v9 = RtlStringLengthWorkerW(psz[1], 0x7FFFuLL, &v42);
            if ( v9 >= 0 )
            {
              String2.Buffer = v22;
              String2.Length = 2 * v42;
              String2.MaximumLength = 2 * v42 + 2;
              goto LABEL_31;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v35 = 22;
              break;
            }
LABEL_114:
            v33 = v39;
LABEL_123:
            if ( v9 >= 0 )
            {
              *(_QWORD *)(a1 + 464) = Pool2;
              *(_DWORD *)(a1 + 472) = v33;
            }
            else
            {
LABEL_124:
              if ( Pool2 )
                ExFreePoolWithTag(Pool2, 0x43627355u);
            }
            return;
          }
LABEL_31:
          if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
          {
            v23 = -1;
          }
          else
          {
            v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
            if ( v9 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = 23;
                break;
              }
              goto LABEL_114;
            }
            if ( (int)Value > 255 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_124;
              v36 = 24;
              v38 = Value;
              goto LABEL_102;
            }
            v23 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
          }
          *(_WORD *)&Pool2[v21 + 2] = v23;
          String2 = 0LL;
          if ( v47[0] )
          {
            v42 = 0LL;
            v9 = RtlStringLengthWorkerW(v47[0], 0x7FFFuLL, &v42);
            if ( v9 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = 25;
                break;
              }
              goto LABEL_114;
            }
            String2.Buffer = v24;
            String2.Length = 2 * v42;
            String2.MaximumLength = 2 * v42 + 2;
          }
          if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
          {
            *(_WORD *)&Pool2[v21 + 2] = -1;
          }
          else
          {
            v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
            if ( v9 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = 26;
                break;
              }
              goto LABEL_114;
            }
            v25 = Value;
            if ( Value > 0xFF )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                goto LABEL_124;
              v36 = 27;
LABEL_87:
              v38 = v25;
              goto LABEL_102;
            }
            *(_WORD *)&Pool2[v21 + 4] = Value;
          }
          v9 = 0;
          String2 = 0LL;
          if ( v47[1] )
          {
            v42 = 0LL;
            v9 = RtlStringLengthWorkerW(v47[1], 0x7FFFuLL, &v42);
            if ( v9 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = 28;
                break;
              }
              goto LABEL_114;
            }
            String2.Buffer = v26;
            String2.Length = 2 * v42;
            String2.MaximumLength = 2 * v42 + 2;
          }
          if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
          {
            v27 = 0;
          }
          else
          {
            if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) != 1 )
            {
              if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
                || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v34 = 30;
                  goto LABEL_76;
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v34 = 29;
                goto LABEL_76;
              }
LABEL_77:
              v33 = v39;
LABEL_78:
              LODWORD(pcchLength) = pcchLength + 1;
              if ( (unsigned int)pcchLength < v44 )
                continue;
              if ( !v33 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v31) = 2;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 392),
                    v31,
                    8,
                    36,
                    (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
                }
                v9 = -1073741811;
                goto LABEL_114;
              }
              goto LABEL_123;
            }
            v27 = 1;
          }
          *(_DWORD *)&Pool2[v21 + 8] = v27;
          String2 = 0LL;
          if ( v48[0] )
          {
            v42 = 0LL;
            v9 = RtlStringLengthWorkerW(v48[0], 0x7FFFuLL, &v42);
            if ( v9 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = 31;
                break;
              }
              goto LABEL_114;
            }
            String2.Buffer = v28;
            String2.Length = 2 * v42;
            String2.MaximumLength = 2 * v42 + 2;
          }
          v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
          if ( v9 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v35 = 32;
              break;
            }
            goto LABEL_114;
          }
          v25 = Value;
          if ( Value <= 0xF )
          {
            v29 = v48[1];
            *(_WORD *)&Pool2[v21 + 12] = Value;
            v9 = 0;
            String2 = 0LL;
            if ( v29 )
            {
              v42 = 0LL;
              v9 = RtlStringLengthWorkerW(v29, 0x7FFFuLL, &v42);
              if ( v9 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v35 = 34;
                  break;
                }
                goto LABEL_114;
              }
              String2.Buffer = v30;
              String2.Length = 2 * v42;
              String2.MaximumLength = 2 * v42 + 2;
            }
            if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
            {
              *(_DWORD *)&Pool2[v21 + 16] = 1;
LABEL_65:
              v33 = ++v39;
              goto LABEL_78;
            }
            if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
            {
              *(_DWORD *)&Pool2[v21 + 16] = 2;
              goto LABEL_65;
            }
            if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) == 1 )
            {
              *(_DWORD *)&Pool2[v21 + 16] = 3;
              goto LABEL_65;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = 35;
LABEL_76:
              WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v31, v32, v34, v37, (__int64)String2.Buffer);
              goto LABEL_77;
            }
            goto LABEL_77;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_124;
          v36 = 33;
          goto LABEL_87;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_114;
        v35 = 20;
      }
      break;
    }
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v19, 8, v35, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, v9);
    goto LABEL_114;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 17;
    goto LABEL_129;
  }
}
