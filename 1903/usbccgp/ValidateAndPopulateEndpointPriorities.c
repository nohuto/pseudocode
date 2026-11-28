/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x1C000DC28
 * Callers:
 *     QueryEndpointPriorities @ 0x1C000DAD4 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     RtlStringLengthWorkerW @ 0x1C000DBE0 (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1C000E5F8 (WPP_RECORDER_SF_S.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, wchar_t *a2, unsigned int a3)
{
  size_t v4; // r11
  __int64 v5; // r12
  const wchar_t *v6; // rdi
  _WORD *v7; // r13
  size_t v8; // rax
  NTSTATUS v9; // ebx
  size_t v10; // r11
  void *v11; // rcx
  _WORD *PoolWithTag; // rax
  wchar_t *v13; // rax
  STRSAFE_PCNZWCH *v14; // r12
  unsigned int i; // ebx
  wchar_t *v16; // rax
  int v17; // edx
  unsigned int v18; // edx
  wchar_t *v19; // r11
  __int64 v20; // r12
  char v21; // cl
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
  int v37; // r9d
  int v38; // [rsp+20h] [rbp-E0h]
  char v39; // [rsp+28h] [rbp-D8h]
  unsigned int v40; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING String2; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Value; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v44; // [rsp+58h] [rbp-A8h]
  wchar_t *Str; // [rsp+60h] [rbp-A0h]
  size_t v46; // [rsp+68h] [rbp-98h] BYREF
  size_t v47; // [rsp+70h] [rbp-90h] BYREF
  size_t v48; // [rsp+78h] [rbp-88h] BYREF
  size_t v49; // [rsp+80h] [rbp-80h] BYREF
  size_t v50; // [rsp+88h] [rbp-78h] BYREF
  size_t v51; // [rsp+90h] [rbp-70h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+98h] [rbp-68h]
  STRSAFE_PCNZWCH v53; // [rsp+A0h] [rbp-60h] BYREF
  STRSAFE_PCNZWCH v54; // [rsp+A8h] [rbp-58h]
  STRSAFE_PCNZWCH v55; // [rsp+B0h] [rbp-50h]
  STRSAFE_PCNZWCH v56; // [rsp+B8h] [rbp-48h]
  STRSAFE_PCNZWCH v57; // [rsp+C0h] [rbp-40h]
  char v58; // [rsp+D0h] [rbp-30h] BYREF

  v4 = (unsigned __int64)a3 >> 1;
  *(_QWORD *)&String2.Length = 6553600LL;
  String2.Buffer = (wchar_t *)&v58;
  LODWORD(v5) = 0;
  v6 = a2;
  Str = a2;
  v7 = 0LL;
  v40 = 0;
  if ( !*a2 )
    goto LABEL_135;
  v8 = pcchLength;
  do
  {
    if ( v4 > 0x7FFFFFFF )
    {
      v9 = -1073741811;
    }
    else
    {
      v9 = RtlStringLengthWorkerW(v6, v4, &pcchLength);
      v8 = pcchLength;
    }
    if ( v9 < 0 )
      v8 = 0LL;
    pcchLength = v8;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 392),
          2,
          8,
          14,
          (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids,
          v9);
      v33 = 0;
      goto LABEL_131;
    }
    v5 = (unsigned int)(v5 + 1);
    v44 = v5;
    v10 = v4 - v8;
    if ( !v10 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return;
      v37 = 15;
      goto LABEL_137;
    }
    v4 = v10 - 1;
    v6 += v8 + 1;
  }
  while ( *v6 );
  if ( !(_DWORD)v5 )
  {
LABEL_135:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v37 = 16;
    goto LABEL_137;
  }
  v11 = *(void **)(a1 + 464);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0x43627355u);
    *(_DWORD *)(a1 + 472) = 0;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 20 * v5, 0x43627355u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v37 = 17;
LABEL_137:
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v37, (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids);
    return;
  }
  memset(PoolWithTag, 0, 20 * v5);
  LODWORD(pcchLength) = 0;
  while ( 2 )
  {
    v13 = Str;
    v14 = &v53;
    psz = Str;
    for ( i = 1; i < 6; ++i )
    {
      v16 = wcschr(v13, 0x2Cu);
      if ( !v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 2;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v17, 8, 18, (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids);
        }
        goto LABEL_132;
      }
      *v16 = 0;
      v13 = v16 + 1;
      *v14++ = v13;
    }
    Str = wcschr(v13, 0) + 1;
    *(_QWORD *)&String2.Length = 0LL;
    v9 = 0;
    String2.Buffer = 0LL;
    if ( psz )
    {
      v9 = RtlStringLengthWorkerW(psz, 0x7FFFuLL, &v46);
      if ( v9 >= 0 )
      {
        String2.Buffer = v19;
        String2.Length = 2 * v46;
        String2.MaximumLength = 2 * v46 + 2;
      }
    }
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 19;
      goto LABEL_119;
    }
    if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) != 1 )
    {
      v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_120;
        v35 = 20;
        goto LABEL_119;
      }
      v21 = Value;
      if ( Value - 1 <= 0xFE )
      {
        v20 = 10LL * v40;
        v7[v20] = Value;
        goto LABEL_28;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_132;
      v36 = 21;
LABEL_107:
      v39 = v21;
      goto LABEL_108;
    }
    v18 = v40;
    v20 = 10LL * v40;
    v7[v20] = -1;
LABEL_28:
    *(_QWORD *)&String2.Length = 0LL;
    v9 = 0;
    String2.Buffer = 0LL;
    if ( v53 )
    {
      v9 = RtlStringLengthWorkerW(v53, 0x7FFFuLL, &v47);
      if ( v9 >= 0 )
      {
        String2.Buffer = v22;
        String2.Length = 2 * v47;
        String2.MaximumLength = 2 * v47 + 2;
      }
    }
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 22;
      goto LABEL_119;
    }
    if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) != 1 )
    {
      v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_120;
        v35 = 23;
        goto LABEL_119;
      }
      v21 = Value;
      if ( (int)Value <= 255 )
      {
        v23 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
        goto LABEL_37;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_132;
      v36 = 24;
      goto LABEL_107;
    }
    v23 = -1;
LABEL_37:
    v7[v20 + 1] = v23;
    v9 = 0;
    *(_QWORD *)&String2.Length = 0LL;
    String2.Buffer = 0LL;
    if ( v54 )
    {
      v9 = RtlStringLengthWorkerW(v54, 0x7FFFuLL, &v48);
      if ( v9 >= 0 )
      {
        String2.Buffer = v24;
        String2.Length = 2 * v48;
        String2.MaximumLength = 2 * v48 + 2;
      }
    }
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 25;
      goto LABEL_119;
    }
    if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) != 1 )
    {
      v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_120;
        v35 = 26;
        goto LABEL_119;
      }
      v25 = Value;
      if ( Value <= 0xFF )
      {
        v7[v20 + 2] = Value;
        goto LABEL_46;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_132;
      v36 = 27;
      goto LABEL_92;
    }
    v7[v20 + 1] = -1;
LABEL_46:
    *(_QWORD *)&String2.Length = 0LL;
    v9 = 0;
    String2.Buffer = 0LL;
    if ( v55 )
    {
      v9 = RtlStringLengthWorkerW(v55, 0x7FFFuLL, &v49);
      if ( v9 >= 0 )
      {
        String2.Buffer = v26;
        String2.Length = 2 * v49;
        String2.MaximumLength = 2 * v49 + 2;
      }
    }
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 28;
      goto LABEL_119;
    }
    if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) != 1 )
    {
      if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) == 1 )
      {
        v27 = 1;
        goto LABEL_54;
      }
      if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
        || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
        || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
        || RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u) == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v34 = 30;
          goto LABEL_81;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = 29;
        goto LABEL_81;
      }
LABEL_82:
      v33 = v40;
      goto LABEL_83;
    }
    v27 = 0;
LABEL_54:
    *(_DWORD *)&v7[v20 + 4] = v27;
    v9 = 0;
    *(_QWORD *)&String2.Length = 0LL;
    String2.Buffer = 0LL;
    if ( v56 )
    {
      v9 = RtlStringLengthWorkerW(v56, 0x7FFFuLL, &v50);
      if ( v9 >= 0 )
      {
        String2.Buffer = v28;
        String2.Length = 2 * v50;
        String2.MaximumLength = 2 * v50 + 2;
      }
    }
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 31;
      goto LABEL_119;
    }
    v9 = RtlUnicodeStringToInteger(&String2, 0, &Value);
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 32;
      goto LABEL_119;
    }
    v25 = Value;
    if ( Value > 0xF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_132;
      v36 = 33;
LABEL_92:
      v39 = v25;
LABEL_108:
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v18,
        8,
        v36,
        (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids,
        v39);
      goto LABEL_132;
    }
    v18 = v40;
    v29 = v57;
    v7[10 * v40 + 6] = Value;
    *(_QWORD *)&String2.Length = 0LL;
    v9 = 0;
    String2.Buffer = 0LL;
    if ( v29 )
    {
      v9 = RtlStringLengthWorkerW(v29, 0x7FFFuLL, &v51);
      if ( v9 >= 0 )
      {
        String2.Buffer = v30;
        String2.Length = 2 * v51;
        String2.MaximumLength = 2 * v51 + 2;
      }
    }
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_120;
      v35 = 34;
LABEL_119:
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v18,
        8,
        v35,
        (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids,
        v9);
      goto LABEL_120;
    }
    if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
    {
      *(_DWORD *)&v7[10 * v40 + 8] = 1;
      goto LABEL_70;
    }
    if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
    {
      *(_DWORD *)&v7[10 * v40 + 8] = 2;
      goto LABEL_70;
    }
    if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = 35;
LABEL_81:
        WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v31, v32, v34, v38, (__int64)String2.Buffer);
        goto LABEL_82;
      }
      goto LABEL_82;
    }
    *(_DWORD *)&v7[10 * v40 + 8] = 3;
LABEL_70:
    v33 = ++v40;
LABEL_83:
    LODWORD(pcchLength) = pcchLength + 1;
    if ( (unsigned int)pcchLength < v44 )
      continue;
    break;
  }
  if ( !v33 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v31) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v31, 8, 36, (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids);
    }
    v9 = -1073741811;
LABEL_120:
    v33 = v40;
  }
LABEL_131:
  if ( v9 >= 0 )
  {
    *(_QWORD *)(a1 + 464) = v7;
    *(_DWORD *)(a1 + 472) = v33;
  }
  else
  {
LABEL_132:
    if ( v7 )
      ExFreePoolWithTag(v7, 0x43627355u);
  }
}
