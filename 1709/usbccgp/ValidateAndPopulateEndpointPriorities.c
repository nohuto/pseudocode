/*
 * XREFs of ValidateAndPopulateEndpointPriorities @ 0x1C000B03C
 * Callers:
 *     QueryEndpointPriorities @ 0x1C000AEF4 (QueryEndpointPriorities.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000AD30 (__security_check_cookie.c)
 *     RtlStringLengthWorkerW @ 0x1C000AFF4 (RtlStringLengthWorkerW.c)
 *     WPP_RECORDER_SF_S @ 0x1C000B854 (WPP_RECORDER_SF_S.c)
 *     memset @ 0x1C000C540 (memset.c)
 */

void __fastcall ValidateAndPopulateEndpointPriorities(__int64 a1, const wchar_t *a2, unsigned int a3)
{
  size_t v3; // r11
  const wchar_t *v4; // r13
  __int64 v6; // r15
  const wchar_t *v7; // rdi
  char *v8; // r12
  size_t v9; // rax
  NTSTATUS v10; // ebx
  size_t v11; // r11
  void *v12; // rcx
  char *PoolWithTag; // rax
  STRSAFE_PCNZWCH *v14; // r15
  unsigned int i; // ebx
  int v16; // edx
  wchar_t *v17; // r13
  ULONG v18; // edx
  wchar_t *v19; // r11
  char *v20; // r15
  wchar_t *v21; // r11
  wchar_t *v22; // r11
  NTSTATUS v23; // eax
  ULONG v24; // eax
  wchar_t *v25; // r11
  wchar_t *v26; // r11
  const wchar_t *v27; // r11
  wchar_t *v28; // r11
  int v29; // edx
  int v30; // r8d
  int v31; // eax
  int v32; // r9d
  BOOLEAN v33; // al
  int v34; // r9d
  int v35; // r9d
  int v36; // r9d
  int v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+28h] [rbp-D8h]
  int v39; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING String2; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Value; // [rsp+48h] [rbp-B8h] BYREF
  size_t pcchLength; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h]
  size_t v44; // [rsp+60h] [rbp-A0h] BYREF
  size_t v45; // [rsp+68h] [rbp-98h] BYREF
  size_t v46; // [rsp+70h] [rbp-90h] BYREF
  size_t v47; // [rsp+78h] [rbp-88h] BYREF
  size_t v48; // [rsp+80h] [rbp-80h] BYREF
  size_t v49; // [rsp+88h] [rbp-78h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+90h] [rbp-70h]
  STRSAFE_PCNZWCH v51; // [rsp+98h] [rbp-68h] BYREF
  STRSAFE_PCNZWCH v52; // [rsp+A0h] [rbp-60h]
  STRSAFE_PCNZWCH v53; // [rsp+A8h] [rbp-58h]
  STRSAFE_PCNZWCH v54; // [rsp+B0h] [rbp-50h]
  STRSAFE_PCNZWCH v55; // [rsp+B8h] [rbp-48h]
  char v56; // [rsp+C0h] [rbp-40h] BYREF

  v3 = (unsigned __int64)a3 >> 1;
  *(_DWORD *)&String2.Length = 6553600;
  v4 = a2;
  String2.Buffer = (wchar_t *)&v56;
  LODWORD(v6) = 0;
  v39 = 0;
  v7 = a2;
  v8 = 0LL;
  if ( !*a2 )
    goto LABEL_107;
  v9 = pcchLength;
  do
  {
    if ( v3 > 0x7FFFFFFF )
    {
      v10 = -1073741811;
    }
    else
    {
      v10 = RtlStringLengthWorkerW(v7, v3, &pcchLength);
      v9 = pcchLength;
    }
    if ( v10 < 0 )
      v9 = 0LL;
    pcchLength = v9;
    if ( v10 < 0 )
    {
      WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), 2, 8, 14, (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids, v10);
      v31 = 0;
      goto LABEL_103;
    }
    v6 = (unsigned int)(v6 + 1);
    v43 = v6;
    v11 = v3 - v9;
    if ( !v11 )
    {
      v36 = 15;
      goto LABEL_108;
    }
    v3 = v11 - 1;
    v7 += v9 + 1;
  }
  while ( *v7 );
  if ( !(_DWORD)v6 )
  {
LABEL_107:
    v36 = 16;
    goto LABEL_108;
  }
  v12 = *(void **)(a1 + 464);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0x43627355u);
    *(_DWORD *)(a1 + 472) = 0;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 20 * v6, 0x43627355u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v36 = 17;
LABEL_108:
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 2, 8, v36, (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids);
    return;
  }
  memset(PoolWithTag, 0, 20 * v6);
  LODWORD(pcchLength) = 0;
  while ( 2 )
  {
    psz = v4;
    v14 = &v51;
    for ( i = 1; i < 6; ++i )
    {
      v17 = wcschr(v4, 0x2Cu);
      if ( !v17 )
      {
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v16, 8, 18, (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids);
        goto LABEL_104;
      }
      *v17 = 0;
      v4 = v17 + 1;
      *v14++ = v4;
    }
    v4 = wcschr(v4, 0) + 1;
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = 0LL;
    if ( !psz )
      goto LABEL_22;
    v10 = RtlStringLengthWorkerW(psz, 0x7FFFuLL, &v44);
    if ( v10 < 0 )
    {
      v34 = 19;
      goto LABEL_96;
    }
    String2.Buffer = v19;
    String2.Length = 2 * v44;
    String2.MaximumLength = 2 * v44 + 2;
LABEL_22:
    if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
    {
      v20 = &v8[20 * v39];
      *(_WORD *)v20 = -1;
      goto LABEL_28;
    }
    v10 = RtlUnicodeStringToInteger(&String2, 0, &Value);
    if ( v10 < 0 )
    {
      v34 = 20;
      goto LABEL_96;
    }
    v18 = Value;
    if ( (int)Value < 1 || (int)Value > 255 )
    {
      v35 = 21;
      goto LABEL_89;
    }
    v20 = &v8[20 * v39];
    *(_WORD *)v20 = Value;
LABEL_28:
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = 0LL;
    if ( v51 )
    {
      v10 = RtlStringLengthWorkerW(v51, 0x7FFFuLL, &v45);
      if ( v10 >= 0 )
      {
        String2.Buffer = v21;
        String2.Length = 2 * v45;
        String2.MaximumLength = 2 * v45 + 2;
        goto LABEL_31;
      }
      v34 = 22;
LABEL_96:
      LODWORD(v38) = v10;
LABEL_97:
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v18,
        8,
        v34,
        (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids,
        v38);
LABEL_98:
      v31 = v39;
      goto LABEL_103;
    }
LABEL_31:
    if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) == 1 )
    {
      *((_WORD *)v20 + 1) = -1;
      goto LABEL_36;
    }
    v10 = RtlUnicodeStringToInteger(&String2, 0, &Value);
    if ( v10 < 0 )
    {
      v34 = 23;
      goto LABEL_96;
    }
    v18 = Value;
    if ( (int)Value > 255 )
    {
      v35 = 24;
LABEL_89:
      LODWORD(v38) = v18;
      goto LABEL_90;
    }
    *((_WORD *)v20 + 1) = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
LABEL_36:
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = 0LL;
    if ( v52 )
    {
      v10 = RtlStringLengthWorkerW(v52, 0x7FFFuLL, &v46);
      if ( v10 < 0 )
      {
        v34 = 25;
        goto LABEL_96;
      }
      String2.Buffer = v22;
      String2.Length = 2 * v46;
      String2.MaximumLength = 2 * v46 + 2;
    }
    if ( RtlEqualUnicodeString(&g_WildcardString, &String2, 0) != 1 )
    {
      v23 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      v10 = v23;
      if ( v23 >= 0 )
      {
        v24 = Value;
        if ( Value < 0x100 )
        {
          *((_WORD *)v20 + 2) = Value;
          goto LABEL_44;
        }
        v35 = 27;
        goto LABEL_80;
      }
      v34 = 26;
LABEL_86:
      LODWORD(v38) = v23;
      goto LABEL_97;
    }
    *((_WORD *)v20 + 1) = -1;
LABEL_44:
    *(_DWORD *)&String2.Length = 0;
    v10 = 0;
    String2.Buffer = 0LL;
    if ( v53 )
    {
      v10 = RtlStringLengthWorkerW(v53, 0x7FFFuLL, &v47);
      if ( v10 >= 0 )
      {
        String2.Buffer = v25;
        String2.Length = 2 * v47;
        String2.MaximumLength = 2 * v47 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v34 = 28;
      goto LABEL_96;
    }
    if ( RtlEqualUnicodeString(&g_BulkIn, &String2, 1u) == 1 )
    {
      *((_DWORD *)v20 + 2) = 0;
      goto LABEL_52;
    }
    if ( RtlEqualUnicodeString(&g_BulkOut, &String2, 1u) != 1 )
    {
      if ( RtlEqualUnicodeString(&g_InterruptIn, &String2, 1u) == 1
        || RtlEqualUnicodeString(&g_InterruptOut, &String2, 1u) == 1
        || RtlEqualUnicodeString(&g_IsochronousIn, &String2, 1u) == 1
        || (v33 = RtlEqualUnicodeString(&g_IsochronousOut, &String2, 1u), v32 = 29, v33 == 1) )
      {
        v32 = 30;
      }
      goto LABEL_74;
    }
    *((_DWORD *)v20 + 2) = 1;
LABEL_52:
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = 0LL;
    if ( v54 )
    {
      v10 = RtlStringLengthWorkerW(v54, 0x7FFFuLL, &v48);
      if ( v10 < 0 )
      {
        v34 = 31;
        goto LABEL_96;
      }
      String2.Buffer = v26;
      String2.Length = 2 * v48;
      String2.MaximumLength = 2 * v48 + 2;
    }
    v23 = RtlUnicodeStringToInteger(&String2, 0, &Value);
    v10 = v23;
    if ( v23 < 0 )
    {
      v34 = 32;
      goto LABEL_86;
    }
    v24 = Value;
    if ( Value >= 0x10 )
    {
      v35 = 33;
LABEL_80:
      LODWORD(v38) = v24;
LABEL_90:
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 392),
        v18,
        8,
        v35,
        (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids,
        v38);
      goto LABEL_104;
    }
    v27 = v55;
    v10 = 0;
    *((_WORD *)v20 + 6) = Value;
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = 0LL;
    if ( v27 )
    {
      v10 = RtlStringLengthWorkerW(v27, 0x7FFFuLL, &v49);
      if ( v10 >= 0 )
      {
        String2.Buffer = v28;
        String2.Length = 2 * v49;
        String2.MaximumLength = 2 * v49 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v34 = 34;
      goto LABEL_96;
    }
    if ( RtlEqualUnicodeString(&g_Video, &String2, 1u) == 1 )
    {
      *((_DWORD *)v20 + 4) = 1;
      goto LABEL_67;
    }
    if ( RtlEqualUnicodeString(&g_Voice, &String2, 1u) == 1 )
    {
      *((_DWORD *)v20 + 4) = 2;
      goto LABEL_67;
    }
    if ( RtlEqualUnicodeString(&g_Interactive, &String2, 1u) != 1 )
    {
      v32 = 35;
LABEL_74:
      WPP_RECORDER_SF_S(*(_QWORD *)(a1 + 392), v29, v30, v32, v37, (__int64)String2.Buffer);
      v31 = v39;
      goto LABEL_75;
    }
    *((_DWORD *)v20 + 4) = 3;
LABEL_67:
    v31 = ++v39;
LABEL_75:
    LODWORD(pcchLength) = pcchLength + 1;
    if ( (unsigned int)pcchLength < v43 )
      continue;
    break;
  }
  if ( !v31 )
  {
    LOBYTE(v29) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v29, 8, 36, (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids);
    v10 = -1073741811;
    goto LABEL_98;
  }
LABEL_103:
  if ( v10 >= 0 )
  {
    *(_QWORD *)(a1 + 464) = v8;
    *(_DWORD *)(a1 + 472) = v31;
  }
  else
  {
LABEL_104:
    if ( v8 )
      ExFreePoolWithTag(v8, 0x43627355u);
  }
}
