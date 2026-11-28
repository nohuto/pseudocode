/*
 * XREFs of sub_1C000B9C8 @ 0x1C000B9C8
 * Callers:
 *     sub_1C000B874 @ 0x1C000B874 (sub_1C000B874.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C000C26C @ 0x1C000C26C (sub_1C000C26C.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

void __fastcall sub_1C000B9C8(__int64 a1, wchar_t *a2, unsigned int a3)
{
  unsigned __int64 v3; // r11
  wchar_t *v4; // r13
  __int64 v6; // r15
  wchar_t *v7; // rdi
  _WORD *v8; // r12
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // r11
  void *v12; // rcx
  _WORD *PoolWithTag; // rax
  wchar_t **v14; // r15
  unsigned int i; // ebx
  int v16; // edx
  wchar_t *v17; // r13
  int v18; // edx
  WCHAR *v19; // r11
  __int64 v20; // r13
  __int64 v21; // r15
  ULONG v22; // ecx
  WCHAR *v23; // r11
  __int16 v24; // ax
  WCHAR *v25; // r11
  ULONG v26; // eax
  WCHAR *v27; // r11
  int v28; // eax
  WCHAR *v29; // r11
  NTSTATUS v30; // eax
  _WORD *v31; // r11
  WCHAR *v32; // r11
  int v33; // edx
  int v34; // r8d
  int v35; // eax
  int v36; // r9d
  BOOLEAN v37; // al
  int v38; // r9d
  int v39; // r9d
  int v40; // r9d
  int v41; // [rsp+20h] [rbp-E0h]
  __int64 v42; // [rsp+28h] [rbp-D8h]
  unsigned int v43; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING String2; // [rsp+38h] [rbp-C8h] BYREF
  ULONG Value; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-A8h]
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *v54; // [rsp+90h] [rbp-70h]
  wchar_t *v55; // [rsp+98h] [rbp-68h]
  _WORD *v56; // [rsp+A0h] [rbp-60h] BYREF
  _WORD *v57; // [rsp+A8h] [rbp-58h]
  _WORD *v58; // [rsp+B0h] [rbp-50h]
  _WORD *v59; // [rsp+B8h] [rbp-48h]
  _WORD *v60; // [rsp+C0h] [rbp-40h]
  char v61; // [rsp+D0h] [rbp-30h] BYREF

  v3 = (unsigned __int64)a3 >> 1;
  *(_DWORD *)&String2.Length = 6553600;
  v4 = a2;
  String2.Buffer = (PWCH)&v61;
  LODWORD(v6) = 0;
  v43 = 0;
  v7 = a2;
  v8 = 0LL;
  if ( !*a2 )
    goto LABEL_110;
  v9 = v46;
  do
  {
    if ( v3 > 0x7FFFFFFF )
    {
      v10 = -1073741811;
    }
    else
    {
      v10 = sub_1C000B980(v7, v3, &v46);
      v9 = v46;
    }
    if ( v10 < 0 )
      v9 = 0LL;
    v46 = v9;
    if ( v10 < 0 )
    {
      sub_1C00066F0(*(_QWORD *)(a1 + 392), 2, 8, 14, (__int64)&unk_1C00157E0, v10);
      v35 = 0;
      goto LABEL_106;
    }
    v6 = (unsigned int)(v6 + 1);
    v47 = v6;
    v11 = v3 - v9;
    if ( !v11 )
    {
      v40 = 15;
      goto LABEL_111;
    }
    v3 = v11 - 1;
    v7 += v9 + 1;
  }
  while ( *v7 );
  if ( !(_DWORD)v6 )
  {
LABEL_110:
    v40 = 16;
    goto LABEL_111;
  }
  v12 = *(void **)(a1 + 464);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0x43627355u);
    *(_DWORD *)(a1 + 472) = 0;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 20 * v6, 0x43627355u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v40 = 17;
LABEL_111:
    sub_1C00055E0(*(_QWORD *)(a1 + 392), 2, 8, v40, (__int64)&unk_1C00157E0);
    return;
  }
  sub_1C000D000(PoolWithTag, 0LL, 20 * v6);
  LODWORD(v46) = 0;
  while ( 2 )
  {
    v55 = v4;
    v14 = &v56;
    for ( i = 1; i < 6; ++i )
    {
      v17 = wcschr(v4, 0x2Cu);
      if ( !v17 )
      {
        LOBYTE(v16) = 2;
        sub_1C00055E0(*(_QWORD *)(a1 + 392), v16, 8, 18, (__int64)&unk_1C00157E0);
        goto LABEL_107;
      }
      *v17 = 0;
      v4 = v17 + 1;
      *v14++ = v4;
    }
    v54 = wcschr(v4, 0) + 1;
    *(_QWORD *)&String2.Length = 0LL;
    v10 = 0;
    String2.Buffer = 0LL;
    if ( v55 )
    {
      v10 = sub_1C000B980(v55, 0x7FFFLL, &v48);
      if ( v10 >= 0 )
      {
        String2.Buffer = v19;
        String2.Length = 2 * v48;
        String2.MaximumLength = 2 * v48 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v38 = 19;
      goto LABEL_99;
    }
    if ( RtlEqualUnicodeString(&String1, &String2, 0) != 1 )
    {
      v10 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v10 < 0 )
      {
        v38 = 20;
        goto LABEL_99;
      }
      v22 = Value;
      if ( Value - 1 <= 0xFE )
      {
        v20 = v43;
        v21 = 10LL * v43;
        v8[v21] = Value;
        goto LABEL_28;
      }
      v39 = 21;
      goto LABEL_92;
    }
    v20 = v43;
    v21 = 10LL * v43;
    v8[v21] = -1;
LABEL_28:
    *(_QWORD *)&String2.Length = 0LL;
    v10 = 0;
    String2.Buffer = 0LL;
    if ( v56 )
    {
      v10 = sub_1C000B980(v56, 0x7FFFLL, &v49);
      if ( v10 >= 0 )
      {
        String2.Buffer = v23;
        String2.Length = 2 * v49;
        String2.MaximumLength = 2 * v49 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v38 = 22;
      goto LABEL_99;
    }
    if ( RtlEqualUnicodeString(&String1, &String2, 0) != 1 )
    {
      v10 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v10 < 0 )
      {
        v38 = 23;
        goto LABEL_99;
      }
      v22 = Value;
      if ( (int)Value <= 255 )
      {
        v24 = Value + *(unsigned __int8 *)(*(_QWORD *)(a1 + 240) + 5LL);
        goto LABEL_37;
      }
      v39 = 24;
LABEL_92:
      LODWORD(v42) = v22;
      goto LABEL_93;
    }
    v24 = -1;
LABEL_37:
    v8[v21 + 1] = v24;
    v10 = 0;
    *(_QWORD *)&String2.Length = 0LL;
    String2.Buffer = 0LL;
    if ( v57 )
    {
      v10 = sub_1C000B980(v57, 0x7FFFLL, &v50);
      if ( v10 >= 0 )
      {
        String2.Buffer = v25;
        String2.Length = 2 * v50;
        String2.MaximumLength = 2 * v50 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v38 = 25;
      goto LABEL_99;
    }
    if ( RtlEqualUnicodeString(&String1, &String2, 0) != 1 )
    {
      v10 = RtlUnicodeStringToInteger(&String2, 0, &Value);
      if ( v10 < 0 )
      {
        v38 = 26;
        goto LABEL_99;
      }
      v26 = Value;
      if ( Value <= 0xFF )
      {
        v8[v21 + 2] = Value;
        goto LABEL_46;
      }
      v39 = 27;
      goto LABEL_82;
    }
    v8[v21 + 1] = -1;
LABEL_46:
    *(_QWORD *)&String2.Length = 0LL;
    v10 = 0;
    String2.Buffer = 0LL;
    if ( v58 )
    {
      v10 = sub_1C000B980(v58, 0x7FFFLL, &v51);
      if ( v10 >= 0 )
      {
        String2.Buffer = v27;
        String2.Length = 2 * v51;
        String2.MaximumLength = 2 * v51 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v38 = 28;
      goto LABEL_99;
    }
    if ( RtlEqualUnicodeString(&stru_1C0015000, &String2, 1u) != 1 )
    {
      if ( RtlEqualUnicodeString(&stru_1C0015070, &String2, 1u) == 1 )
      {
        v28 = 1;
        goto LABEL_54;
      }
      if ( RtlEqualUnicodeString(&stru_1C0015020, &String2, 1u) == 1
        || RtlEqualUnicodeString(&stru_1C0015060, &String2, 1u) == 1
        || RtlEqualUnicodeString(&stru_1C0015040, &String2, 1u) == 1
        || (v37 = RtlEqualUnicodeString(&stru_1C0015080, &String2, 1u), v36 = 29, v37 == 1) )
      {
        v36 = 30;
      }
      goto LABEL_77;
    }
    v28 = 0;
LABEL_54:
    *(_DWORD *)&v8[v21 + 4] = v28;
    v10 = 0;
    *(_QWORD *)&String2.Length = 0LL;
    String2.Buffer = 0LL;
    if ( v59 )
    {
      v10 = sub_1C000B980(v59, 0x7FFFLL, &v52);
      if ( v10 >= 0 )
      {
        String2.Buffer = v29;
        String2.Length = 2 * v52;
        String2.MaximumLength = 2 * v52 + 2;
      }
    }
    if ( v10 < 0 )
    {
      v38 = 31;
      goto LABEL_99;
    }
    v30 = RtlUnicodeStringToInteger(&String2, 0, &Value);
    v10 = v30;
    if ( v30 < 0 )
    {
      v38 = 32;
      LODWORD(v42) = v30;
      goto LABEL_100;
    }
    v26 = Value;
    if ( Value > 0xF )
    {
      v39 = 33;
LABEL_82:
      LODWORD(v42) = v26;
LABEL_93:
      LOBYTE(v18) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 392), v18, 8, v39, (__int64)&unk_1C00157E0, v42);
      goto LABEL_107;
    }
    v31 = v60;
    v10 = 0;
    v8[10 * v20 + 6] = Value;
    *(_QWORD *)&String2.Length = 0LL;
    String2.Buffer = 0LL;
    if ( v31 )
    {
      v10 = sub_1C000B980(v31, 0x7FFFLL, &v53);
      if ( v10 >= 0 )
      {
        String2.Buffer = v32;
        String2.Length = 2 * v53;
        String2.MaximumLength = 2 * v53 + 2;
      }
    }
    if ( v10 >= 0 )
    {
      if ( RtlEqualUnicodeString(&stru_1C0015010, &String2, 1u) == 1 )
      {
        *(_DWORD *)&v8[10 * v20 + 8] = 1;
        goto LABEL_70;
      }
      if ( RtlEqualUnicodeString(&stru_1C0015090, &String2, 1u) == 1 )
      {
        *(_DWORD *)&v8[10 * v20 + 8] = 2;
        goto LABEL_70;
      }
      if ( RtlEqualUnicodeString(&stru_1C0015030, &String2, 1u) == 1 )
      {
        *(_DWORD *)&v8[10 * v20 + 8] = 3;
LABEL_70:
        v35 = ++v43;
LABEL_78:
        LODWORD(v46) = v46 + 1;
        if ( (unsigned int)v46 < v47 )
        {
          v4 = v54;
          continue;
        }
        if ( !v35 )
        {
          LOBYTE(v33) = 2;
          sub_1C00055E0(*(_QWORD *)(a1 + 392), v33, 8, 36, (__int64)&unk_1C00157E0);
          v10 = -1073741811;
          goto LABEL_101;
        }
        goto LABEL_106;
      }
      v36 = 35;
LABEL_77:
      sub_1C000C26C(*(_QWORD *)(a1 + 392), v33, v34, v36, v41, (__int64)String2.Buffer);
      v35 = v43;
      goto LABEL_78;
    }
    break;
  }
  v38 = 34;
LABEL_99:
  LODWORD(v42) = v10;
LABEL_100:
  LOBYTE(v18) = 2;
  sub_1C00066F0(*(_QWORD *)(a1 + 392), v18, 8, v38, (__int64)&unk_1C00157E0, v42);
LABEL_101:
  v35 = v43;
LABEL_106:
  if ( v10 >= 0 )
  {
    *(_QWORD *)(a1 + 464) = v8;
    *(_DWORD *)(a1 + 472) = v35;
  }
  else
  {
LABEL_107:
    if ( v8 )
      ExFreePoolWithTag(v8, 0x43627355u);
  }
}
