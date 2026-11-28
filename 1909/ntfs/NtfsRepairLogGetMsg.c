/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C0222808
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C02222F0 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C0222628 (NtfsRepairLogGetBinaryData.c)
 */

int __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        WCHAR *a7,
        PULONG ReturnLength)
{
  unsigned __int16 *v10; // rbx
  __int64 v11; // rax
  unsigned __int16 *v12; // rdx
  int result; // eax
  unsigned __int16 v14; // dx
  unsigned __int16 *v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  unsigned __int16 *v19; // r14
  const wchar_t *v20; // rbx
  int v21; // r8d
  unsigned __int16 v22; // ax
  const wchar_t *v23; // r10
  unsigned __int16 v24; // di
  wchar_t v25; // r9
  wchar_t v26; // dx
  bool v27; // zf
  __int16 v28; // ax
  va_list v29; // rdi
  int v30; // eax
  __int64 v31; // rax
  __int16 v32; // cx
  unsigned __int16 v33; // cx
  unsigned __int16 v34; // ax
  __int64 v35; // r8
  WCHAR *Buffer; // r14
  ULONG v37; // edi
  unsigned int v38; // r15d
  int v39; // eax
  int v40; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-108h]
  wchar_t v42; // [rsp+50h] [rbp-D8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-D4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-CEh]
  unsigned __int16 v47; // [rsp+68h] [rbp-C0h]
  unsigned __int16 v48; // [rsp+6Ah] [rbp-BEh]
  const wchar_t *v49; // [rsp+70h] [rbp-B8h]
  PMESSAGE_RESOURCE_ENTRY v51; // [rsp+88h] [rbp-A0h] BYREF
  va_list Arguments[10]; // [rsp+90h] [rbp-98h] BYREF

  *ReturnLength = 0;
  SizeInWords_6 = 0;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v10 = *a2;
  v11 = *(_QWORD *)(a1 + 56);
  if ( *a2 )
  {
    v12 = (unsigned __int16 *)(v11 + *(unsigned __int16 *)(a1 + 54));
    if ( (int)v10 - (int)v11 > (unsigned int)*(unsigned __int16 *)(a1 + 48) || v10 >= v12 )
    {
      result = -2147483622;
      if ( v10 != v12 )
        return -1073741811;
      return result;
    }
  }
  else
  {
    v10 = *(unsigned __int16 **)(a1 + 56);
  }
  if ( !v10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 3028022LL);
    return -2147483622;
  }
  memset(Arguments, 0, sizeof(Arguments));
  v14 = *v10;
  v15 = v10 + 1;
  v48 = *v10;
  if ( !*v10 )
  {
    v16 = *v15;
    result = NtfsRepairLogGetBinaryData((__int64)(v15 + 1), *v15, a6, a7, ReturnLength);
    *a2 = (unsigned __int16 *)((char *)v15 + v16 + 2);
    if ( result < 0 )
      ++*(_DWORD *)(a1 + 72);
    return result;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( v15[v17] );
  v18 = *v15;
  v47 = *v15;
  v19 = &v15[v17 + 1];
  if ( *v15 )
    v19 = &v15[v17 + 2];
  v20 = v10 + 1;
  if ( v18 )
  {
    v21 = 2048;
    v22 = *v15;
    while ( v22 != 37 )
    {
LABEL_78:
      v22 = *++v20;
      if ( !*v20 )
      {
        v18 = v47;
        v14 = v48;
        goto LABEL_80;
      }
    }
    v23 = v20;
    v49 = v20;
    while ( 1 )
    {
      while ( 1 )
      {
        v34 = *++v20;
        if ( !*v20 || v34 == 37 )
        {
          --v20;
          goto LABEL_78;
        }
        if ( v34 > 0x69u )
          break;
        if ( v34 == 105 || v34 == 67 || v34 == 83 || v34 == 88 || v34 > 0x62u && v34 <= 0x64u )
          goto LABEL_35;
      }
      if ( v34 == 111 || v34 == 115 || v34 == 117 || v34 == 120 )
      {
LABEL_35:
        v24 = *v19;
        v25 = v20[1];
        ++v19;
        *((_WORD *)v20 + 1) = 0;
        v26 = *v20;
        v42 = v25;
        if ( v34 > 0x69u )
        {
          switch ( v34 )
          {
            case 'o':
              goto LABEL_60;
            case 's':
LABEL_55:
              v21 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, v19);
              if ( !v21 )
              {
                if ( SizeInWords )
                {
                  v21 = 1;
                  *(_DWORD *)a5 = 0;
                }
                else
                {
                  v21 = -1;
                }
              }
              v31 = v24;
              v29 = (va_list)a5;
              v19 = (unsigned __int16 *)((char *)v19 + v31);
              goto LABEL_69;
            case 'u':
              goto LABEL_60;
          }
          v27 = v34 == 120;
        }
        else
        {
          switch ( v34 )
          {
            case 'i':
              goto LABEL_60;
            case 'C':
LABEL_42:
              if ( v26 == 99 )
              {
                v28 = *(v20 - 1);
                if ( v28 == 119 || v28 == 108 )
                  goto LABEL_47;
              }
              if ( v26 == 67 && *(v20 - 1) != 104 )
                goto LABEL_47;
              v29 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v19;
              v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
              v19 = (unsigned __int16 *)((char *)v19 + 1);
LABEL_68:
              v21 = v30;
LABEL_69:
              v25 = v42;
              v23 = v49;
              goto LABEL_70;
            case 'S':
              goto LABEL_55;
            case 'X':
LABEL_60:
              v32 = *(v20 - 1);
              if ( v32 != 104 )
              {
                if ( v32 == 73
                  || (__int64)(((char *)v20 - (char *)v15) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                  && v32 == 52
                  && *(v20 - 2) == 54
                  && *(v20 - 3) == 73 )
                {
                  v29 = (va_list)a5;
                  v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, *(_QWORD *)v19);
                  v19 += 4;
                }
                else
                {
                  v29 = (va_list)a5;
                  LODWORD(MessageResourceEntry) = *(_DWORD *)v19;
                  v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
                  v19 += 2;
                }
                goto LABEL_68;
              }
LABEL_47:
              v29 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *v19;
              v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
              ++v19;
              goto LABEL_68;
            case 'c':
              goto LABEL_42;
          }
          v27 = v34 == 100;
        }
        if ( v27 )
          goto LABEL_60;
        v29 = (va_list)a5;
LABEL_70:
        v33 = SizeInWords_6;
        if ( v21 <= 0 || SizeInWords_6 >= 0xAu )
        {
          if ( v21 < 0 )
          {
            ++*(_DWORD *)(a1 + 64);
            if ( !NtfsStatusDebugFlags )
              return -2147483643;
            v35 = 3028181LL;
LABEL_97:
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, v35);
            return -2147483643;
          }
          if ( SizeInWords_6 >= 0xAu )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3028190LL);
            return -1073741811;
          }
        }
        else
        {
          SizeInWords -= ++v21;
          ++SizeInWords_6;
          Arguments[v33] = v29;
          a5 = (wchar_t *)&v29[2 * v21];
        }
        *((_WORD *)v20 + 1) = v25;
      }
    }
  }
LABEL_80:
  *a2 = v19;
  if ( a3 && v18 != 33 )
  {
    ++*(_DWORD *)(a1 + 64);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 3028212LL);
    return 279;
  }
  Buffer = a7;
  v37 = v14;
  v38 = a6 >> 1;
  LODWORD(MessageResourceEntry) = v14;
  v39 = _snwprintf_s((wchar_t *)a7, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
  v40 = v39;
  if ( v39 > 0 )
  {
    v38 -= v39;
    Buffer = &a7[v39];
    goto LABEL_92;
  }
  if ( v39 >= 0 )
  {
LABEL_92:
    result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v37, &v51);
    if ( result >= 0 )
    {
      result = RtlFormatMessage((PWSTR)v51->Text, 0, 0, 0, 1u, Arguments, Buffer, 2 * v38, ReturnLength);
      if ( result >= 0 )
      {
        *ReturnLength += 2 * v40;
        return result;
      }
      *ReturnLength = 0;
    }
    ++*(_DWORD *)(a1 + 64);
    return result;
  }
  ++*(_DWORD *)(a1 + 64);
  if ( NtfsStatusDebugFlags )
  {
    v35 = 3028227LL;
    goto LABEL_97;
  }
  return -2147483643;
}
