/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C01F0F38
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C01F0A50 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C01F0D58 (NtfsRepairLogGetBinaryData.c)
 */

int __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        PULONG ReturnLength)
{
  wchar_t *Buffer; // r14
  unsigned __int16 *v11; // rbx
  __int64 v12; // rax
  unsigned __int16 *v13; // rdx
  int result; // eax
  unsigned __int16 v15; // dx
  unsigned __int16 *v16; // r13
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned __int16 v20; // ax
  _QWORD *v21; // rdi
  const wchar_t *v22; // rbx
  int v23; // r8d
  const wchar_t *v24; // r10
  unsigned __int16 v25; // r14
  wchar_t v26; // r9
  bool v27; // zf
  __int16 v28; // ax
  wchar_t v29; // dx
  va_list v30; // r14
  int v31; // eax
  __int64 v32; // rax
  __int16 v33; // cx
  unsigned __int16 v34; // cx
  bool v35; // sf
  unsigned int v36; // ebx
  __int64 v37; // r8
  ULONG v38; // edi
  unsigned int v39; // r15d
  int v40; // eax
  int v41; // ebx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-108h]
  wchar_t v43; // [rsp+50h] [rbp-D8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-D4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-CEh]
  unsigned __int16 v48; // [rsp+68h] [rbp-C0h]
  unsigned __int16 v49; // [rsp+6Ah] [rbp-BEh]
  const wchar_t *v50; // [rsp+70h] [rbp-B8h]
  PMESSAGE_RESOURCE_ENTRY v52; // [rsp+88h] [rbp-A0h] BYREF
  va_list Arguments[10]; // [rsp+90h] [rbp-98h] BYREF

  Buffer = a7;
  *ReturnLength = 0;
  SizeInWords_6 = 0;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v11 = *a2;
  if ( *a2 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    v13 = (unsigned __int16 *)(v12 + *(unsigned __int16 *)(a1 + 54));
    if ( (int)v11 - (int)v12 > (unsigned int)*(unsigned __int16 *)(a1 + 48) || v11 >= v13 )
    {
      result = -2147483622;
      if ( v11 != v13 )
        return -1073741811;
      return result;
    }
  }
  else
  {
    v11 = *(unsigned __int16 **)(a1 + 56);
  }
  if ( !v11 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483674LL, 3027967LL);
    return -2147483622;
  }
  memset(Arguments, 0, sizeof(Arguments));
  v15 = *v11;
  v16 = v11 + 1;
  v49 = *v11;
  if ( !*v11 )
  {
    v17 = *v16;
    result = NtfsRepairLogGetBinaryData((__int64)(v16 + 1), *v16, a6, a7, ReturnLength);
    *a2 = (unsigned __int16 *)((char *)v16 + v17 + 2);
    if ( result < 0 )
      ++*(_DWORD *)(a1 + 72);
    return result;
  }
  v18 = -1LL;
  do
    ++v18;
  while ( v16[v18] );
  v19 = 2 * v18 + 2;
  v20 = *v16;
  v21 = (_QWORD *)((char *)v16 + v19);
  v48 = *v16;
  if ( *v16 )
    v21 = (_QWORD *)((char *)v21 + 2);
  v22 = v11 + 1;
  if ( v20 )
  {
    v23 = 2048;
    while ( v20 != 37 )
    {
LABEL_79:
      v20 = *++v22;
      if ( !*v22 )
      {
        Buffer = a7;
        v20 = v48;
        v15 = v49;
        goto LABEL_81;
      }
    }
    v24 = v22;
    v50 = v22;
    while ( 1 )
    {
      while ( 1 )
      {
        v29 = *++v22;
        if ( !*v22 || v29 == 37 )
        {
          --v22;
          goto LABEL_79;
        }
        if ( v29 > 0x69u )
          break;
        if ( v29 == 105 || v29 == 67 || v29 == 83 || v29 == 88 || v29 > 0x62u && v29 <= 0x64u )
          goto LABEL_35;
      }
      if ( v29 == 111 || v29 == 115 || v29 == 117 || v29 == 120 )
      {
LABEL_35:
        v25 = *(_WORD *)v21;
        v21 = (_QWORD *)((char *)v21 + 2);
        v26 = v22[1];
        v43 = v26;
        *((_WORD *)v22 + 1) = 0;
        if ( v29 > 0x69u )
        {
          if ( v29 != 111 )
          {
            if ( v29 == 115 )
            {
LABEL_55:
              v23 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, v21);
              if ( !v23 )
              {
                if ( SizeInWords )
                {
                  v23 = 1;
                  *(_DWORD *)a5 = 0;
                }
                else
                {
                  v23 = -1;
                }
              }
              v32 = v25;
              v30 = (va_list)a5;
              v21 = (_QWORD *)((char *)v21 + v32);
              goto LABEL_69;
            }
            if ( v29 != 117 )
            {
              v27 = v29 == 120;
              goto LABEL_53;
            }
          }
LABEL_60:
          v33 = *(v22 - 1);
          if ( v33 != 104 )
          {
            if ( v33 == 73
              || (__int64)(((char *)v22 - (char *)v16) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v33 == 52
              && *(v22 - 2) == 54
              && *(v22 - 3) == 73 )
            {
              v30 = (va_list)a5;
              v31 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, *v21++);
            }
            else
            {
              v30 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *(_DWORD *)v21;
              v31 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, MessageResourceEntry);
              v21 = (_QWORD *)((char *)v21 + 4);
            }
            goto LABEL_68;
          }
          goto LABEL_47;
        }
        if ( v29 == 105 )
          goto LABEL_60;
        if ( v29 != 67 )
        {
          if ( v29 == 83 )
            goto LABEL_55;
          if ( v29 == 88 )
            goto LABEL_60;
          if ( v29 != 99 )
          {
            v27 = v29 == 100;
LABEL_53:
            if ( !v27 )
            {
              v30 = (va_list)a5;
              goto LABEL_70;
            }
            goto LABEL_60;
          }
        }
        if ( v29 != 99 || (v28 = *(v22 - 1), v28 != 119) && (v29 = *v22, v28 != 108) )
        {
          if ( v29 != 67 || *(v22 - 1) == 104 )
          {
            v30 = (va_list)a5;
            LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v21;
            v31 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, MessageResourceEntry);
            v21 = (_QWORD *)((char *)v21 + 1);
            goto LABEL_68;
          }
        }
LABEL_47:
        v30 = (va_list)a5;
        LODWORD(MessageResourceEntry) = *(unsigned __int16 *)v21;
        v31 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v24, MessageResourceEntry);
        v21 = (_QWORD *)((char *)v21 + 2);
LABEL_68:
        v23 = v31;
LABEL_69:
        v26 = v43;
        v24 = v50;
LABEL_70:
        v34 = SizeInWords_6;
        v35 = v23 < 0;
        if ( v23 > 0 )
        {
          if ( SizeInWords_6 < 0xAu )
          {
            SizeInWords -= ++v23;
            ++SizeInWords_6;
            Arguments[v34] = v30;
            a5 = (wchar_t *)&v30[2 * v23];
            goto LABEL_76;
          }
          v35 = v23 < 0;
        }
        if ( v35 )
        {
          ++*(_DWORD *)(a1 + 64);
          v36 = -2147483643;
          if ( !NtfsStatusDebugFlags )
            return v36;
          v37 = 3028126LL;
LABEL_90:
          NtfsStatusTraceAndDebugInternal(0LL, v36, v37);
          return v36;
        }
        if ( SizeInWords_6 >= 0xAu )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3028135LL);
          return -1073741811;
        }
LABEL_76:
        *((_WORD *)v22 + 1) = v26;
      }
    }
  }
LABEL_81:
  *a2 = (unsigned __int16 *)v21;
  if ( a3 && v20 != 33 )
  {
    ++*(_DWORD *)(a1 + 64);
    v36 = 279;
    if ( NtfsStatusDebugFlags )
    {
      v37 = 3028157LL;
      goto LABEL_90;
    }
    return v36;
  }
  v38 = v15;
  v39 = a6 >> 1;
  LODWORD(MessageResourceEntry) = v15;
  v40 = _snwprintf_s(Buffer, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
  v41 = v40;
  if ( v40 > 0 )
  {
    v39 -= v40;
    Buffer += v40;
    goto LABEL_94;
  }
  if ( v40 >= 0 )
  {
LABEL_94:
    result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v38, &v52);
    if ( result >= 0 )
    {
      result = RtlFormatMessage((PWSTR)v52->Text, 0, 0, 0, 1u, Arguments, (PWSTR)Buffer, 2 * v39, ReturnLength);
      if ( result >= 0 )
      {
        *ReturnLength += 2 * v41;
        return result;
      }
      *ReturnLength = 0;
    }
    ++*(_DWORD *)(a1 + 64);
    return result;
  }
  ++*(_DWORD *)(a1 + 64);
  v36 = -2147483643;
  if ( NtfsStatusDebugFlags )
  {
    v37 = 3028172LL;
    goto LABEL_90;
  }
  return v36;
}
