/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C02165F8
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C0216104 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C0216418 (NtfsRepairLogGetBinaryData.c)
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
  va_list v26; // rdi
  __int16 v27; // ax
  int v28; // eax
  __int64 v29; // rax
  __int16 v30; // cx
  unsigned __int16 v31; // cx
  unsigned __int16 v32; // dx
  __int64 v33; // r8
  WCHAR *Buffer; // r14
  ULONG v35; // edi
  unsigned int v36; // r15d
  int v37; // eax
  int v38; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-108h]
  wchar_t v40; // [rsp+50h] [rbp-D8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-D4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-CEh]
  unsigned __int16 v45; // [rsp+68h] [rbp-C0h]
  unsigned __int16 v46; // [rsp+6Ah] [rbp-BEh]
  const wchar_t *v47; // [rsp+70h] [rbp-B8h]
  PMESSAGE_RESOURCE_ENTRY v49; // [rsp+88h] [rbp-A0h] BYREF
  va_list Arguments[10]; // [rsp+90h] [rbp-98h] BYREF

  *ReturnLength = 0;
  SizeInWords_6 = 0;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v10 = *a2;
  if ( *a2 )
  {
    v11 = *(_QWORD *)(a1 + 56);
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
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 3028284LL);
    return -2147483622;
  }
  memset(Arguments, 0, sizeof(Arguments));
  v14 = *v10;
  v15 = v10 + 1;
  v46 = *v10;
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
  v45 = *v15;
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
        v18 = v45;
        v14 = v46;
        goto LABEL_80;
      }
    }
    v23 = v20;
    v47 = v20;
    while ( 1 )
    {
      while ( 1 )
      {
        v32 = *++v20;
        if ( !*v20 || v32 == 37 )
        {
          --v20;
          goto LABEL_78;
        }
        if ( v32 > 0x69u )
          break;
        if ( v32 == 105 || v32 == 67 || v32 == 83 || v32 == 88 || v32 > 0x62u && v32 <= 0x64u )
          goto LABEL_35;
      }
      if ( v32 == 111 || v32 == 115 || v32 == 117 || v32 == 120 )
      {
LABEL_35:
        v24 = *v19;
        v25 = v20[1];
        ++v19;
        v40 = v25;
        *((_WORD *)v20 + 1) = 0;
        if ( v32 > 0x69u )
        {
          switch ( v32 )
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
              v29 = v24;
              v26 = (va_list)a5;
              v19 = (unsigned __int16 *)((char *)v19 + v29);
              goto LABEL_69;
            case 'u':
            case 'x':
              goto LABEL_60;
          }
          v26 = (va_list)a5;
        }
        else
        {
          switch ( v32 )
          {
            case 'i':
              goto LABEL_60;
            case 'C':
LABEL_43:
              if ( v32 == 99 )
              {
                v27 = *(v20 - 1);
                if ( v27 == 119 || v27 == 108 )
                  goto LABEL_48;
              }
              if ( v32 == 67 && *(v20 - 1) != 104 )
                goto LABEL_48;
              v26 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v19;
              v28 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
              v19 = (unsigned __int16 *)((char *)v19 + 1);
LABEL_68:
              v21 = v28;
LABEL_69:
              v25 = v40;
              v23 = v47;
              goto LABEL_70;
            case 'S':
              goto LABEL_55;
            case 'X':
              goto LABEL_60;
            case 'c':
              goto LABEL_43;
            case 'd':
LABEL_60:
              v30 = *(v20 - 1);
              if ( v30 != 104 )
              {
                if ( v30 == 73
                  || (__int64)(((char *)v20 - (char *)v15) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
                  && v30 == 52
                  && *(v20 - 2) == 54
                  && *(v20 - 3) == 73 )
                {
                  v26 = (va_list)a5;
                  v28 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, *(_QWORD *)v19);
                  v19 += 4;
                }
                else
                {
                  v26 = (va_list)a5;
                  LODWORD(MessageResourceEntry) = *(_DWORD *)v19;
                  v28 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
                  v19 += 2;
                }
                goto LABEL_68;
              }
LABEL_48:
              v26 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *v19;
              v28 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
              ++v19;
              goto LABEL_68;
          }
          v26 = (va_list)a5;
        }
LABEL_70:
        v31 = SizeInWords_6;
        if ( v21 <= 0 || SizeInWords_6 >= 0xAu )
        {
          if ( v21 < 0 )
          {
            ++*(_DWORD *)(a1 + 64);
            if ( !NtfsStatusDebugFlags )
              return -2147483643;
            v33 = 3028443LL;
LABEL_97:
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, v33);
            return -2147483643;
          }
          if ( SizeInWords_6 >= 0xAu )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3028452LL);
            return -1073741811;
          }
        }
        else
        {
          SizeInWords -= ++v21;
          ++SizeInWords_6;
          Arguments[v31] = v26;
          a5 = (wchar_t *)&v26[2 * v21];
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
      NtfsStatusTraceAndDebugInternal(0LL, 279LL, 3028474LL);
    return 279;
  }
  Buffer = a7;
  v35 = v14;
  v36 = a6 >> 1;
  LODWORD(MessageResourceEntry) = v14;
  v37 = _snwprintf_s((wchar_t *)a7, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
  v38 = v37;
  if ( v37 > 0 )
  {
    v36 -= v37;
    Buffer = &a7[v37];
    goto LABEL_92;
  }
  if ( v37 >= 0 )
  {
LABEL_92:
    result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v35, &v49);
    if ( result >= 0 )
    {
      result = RtlFormatMessage((PWSTR)v49->Text, 0, 0, 0, 1u, Arguments, Buffer, 2 * v36, ReturnLength);
      if ( result >= 0 )
      {
        *ReturnLength += 2 * v38;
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
    v33 = 3028489LL;
    goto LABEL_97;
  }
  return -2147483643;
}
