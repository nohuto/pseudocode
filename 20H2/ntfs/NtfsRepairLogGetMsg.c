/*
 * XREFs of NtfsRepairLogGetMsg @ 0x1C024C8BC
 * Callers:
 *     NtfsRepairLogExpandMsgs @ 0x1C024C358 (NtfsRepairLogExpandMsgs.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsRepairLogGetBinaryData @ 0x1C024C6F4 (NtfsRepairLogGetBinaryData.c)
 */

int __fastcall NtfsRepairLogGetMsg(
        __int64 a1,
        unsigned __int16 **a2,
        char a3,
        __int64 a4,
        wchar_t *a5,
        unsigned int a6,
        wchar_t *a7,
        ULONG *a8)
{
  int v9; // r14d
  unsigned __int16 *v10; // rdi
  unsigned __int16 *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // r8
  int result; // eax
  unsigned __int16 v15; // r8
  char *v16; // r13
  __int64 v17; // rbx
  __int64 v18; // rax
  __int16 v19; // cx
  unsigned __int16 *v20; // r15
  wchar_t *v21; // rbx
  __int16 v22; // ax
  const wchar_t *v23; // r9
  __int64 v24; // rdi
  wchar_t v25; // r8
  wchar_t v26; // dx
  bool v27; // zf
  __int16 v28; // ax
  va_list v29; // rdi
  int v30; // eax
  __int16 v31; // cx
  unsigned __int16 v32; // cx
  unsigned __int16 v33; // ax
  wchar_t *Buffer; // r14
  ULONG v35; // edi
  unsigned int v36; // r12d
  int v37; // eax
  int v38; // ebx
  PULONG v39; // rdi
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-118h]
  wchar_t v41; // [rsp+50h] [rbp-E8h]
  unsigned int SizeInWords; // [rsp+54h] [rbp-E4h]
  unsigned __int16 SizeInWords_6; // [rsp+5Ah] [rbp-DEh]
  __int16 v46; // [rsp+68h] [rbp-D0h]
  unsigned __int16 v47; // [rsp+6Ah] [rbp-CEh]
  wchar_t *Format; // [rsp+70h] [rbp-C8h]
  PMESSAGE_RESOURCE_ENTRY v50; // [rsp+80h] [rbp-B8h] BYREF
  wchar_t *v51; // [rsp+88h] [rbp-B0h]
  PULONG ReturnLength; // [rsp+90h] [rbp-A8h]
  va_list Arguments[10]; // [rsp+A0h] [rbp-98h] BYREF

  v9 = 0;
  *a8 = 0;
  v51 = a7;
  ReturnLength = a8;
  SizeInWords_6 = 0;
  v50 = 0LL;
  SizeInWords = 2048;
  if ( a6 >= 2 )
    *a7 = 0;
  v10 = *a2;
  if ( !*a2 )
  {
    v10 = *(unsigned __int16 **)(a1 + 56);
LABEL_7:
    if ( !v10 )
    {
      v12 = -2147483622;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3028063LL;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
        return v12;
      }
      return v12;
    }
    memset(Arguments, 0, sizeof(Arguments));
    v15 = *v10;
    v16 = (char *)(v10 + 1);
    v47 = *v10;
    if ( !*v10 )
    {
      v17 = *(unsigned __int16 *)v16;
      result = NtfsRepairLogGetBinaryData((__int64)(v10 + 2), v10[1], a6, a7, a8);
      *a2 = (unsigned __int16 *)((char *)v10 + v17 + 4);
      if ( result < 0 )
        ++*(_DWORD *)(a1 + 72);
      return result;
    }
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&v16[2 * v18] );
    v19 = *(_WORD *)v16;
    v20 = (unsigned __int16 *)&v16[2 * v18 + 2];
    v46 = *(_WORD *)v16;
    if ( *(_WORD *)v16 )
      v20 = (unsigned __int16 *)&v16[2 * v18 + 4];
    v21 = v10 + 1;
    if ( !v19 )
    {
LABEL_83:
      *a2 = v20;
      if ( !a3 || v19 == 33 )
      {
        Buffer = v51;
        v35 = v15;
        v36 = a6 >> 1;
        LODWORD(MessageResourceEntry) = v15;
        v37 = _snwprintf_s(v51, a6 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L"%d: ", MessageResourceEntry);
        v38 = v37;
        if ( v37 <= 0 )
        {
          if ( v37 < 0 )
          {
LABEL_90:
            ++*(_DWORD *)(a1 + 64);
            return -2147483643;
          }
        }
        else
        {
          v36 -= v37;
          Buffer = &v51[v37];
        }
        result = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, v35, &v50);
        if ( result >= 0 )
        {
          v39 = ReturnLength;
          result = RtlFormatMessage((PWSTR)v50->Text, 0, 0, 0, 1u, Arguments, (PWSTR)Buffer, 2 * v36, ReturnLength);
          if ( result >= 0 )
          {
            *v39 += 2 * v38;
            return result;
          }
          *v39 = 0;
        }
        ++*(_DWORD *)(a1 + 64);
        return result;
      }
      ++*(_DWORD *)(a1 + 64);
      v12 = 279;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 3028253LL;
        goto LABEL_10;
      }
      return v12;
    }
    v22 = *(_WORD *)v16;
    while ( v22 != 37 )
    {
LABEL_81:
      v22 = *++v21;
      if ( !*v21 )
      {
        v19 = v46;
        v15 = v47;
        goto LABEL_83;
      }
    }
    v23 = v21;
    Format = v21;
    while ( 1 )
    {
      while ( 1 )
      {
        v33 = *++v21;
        if ( !*v21 || v33 == 37 )
        {
          --v21;
          goto LABEL_81;
        }
        if ( v33 > 0x69u )
          break;
        if ( v33 == 105 || v33 == 67 || v33 == 83 || v33 == 88 || v33 > 0x62u && v33 <= 0x64u )
          goto LABEL_37;
      }
      if ( v33 == 111 || v33 == 115 || v33 == 117 || v33 == 120 )
      {
LABEL_37:
        v24 = *v20;
        v25 = v21[1];
        ++v20;
        v21[1] = 0;
        v26 = *v21;
        v41 = v25;
        if ( v33 > 0x69u )
        {
          if ( v33 != 111 )
          {
            if ( v33 == 115 )
            {
LABEL_57:
              v9 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, v20);
              if ( !v9 )
              {
                if ( SizeInWords )
                {
                  v9 = 1;
                  *(_DWORD *)a5 = 0;
                }
                else
                {
                  v9 = -1;
                }
              }
              v20 = (unsigned __int16 *)((char *)v20 + v24);
              v29 = (va_list)a5;
              goto LABEL_71;
            }
            if ( v33 != 117 )
            {
              v27 = v33 == 120;
              goto LABEL_55;
            }
          }
LABEL_62:
          v31 = *(v21 - 1);
          if ( v31 != 104 )
          {
            if ( v31 == 73
              || (__int64)(((char *)v21 - v16) & 0xFFFFFFFFFFFFFFFEuLL) >= 6
              && v31 == 52
              && *(v21 - 2) == 54
              && *(v21 - 3) == 73 )
            {
              v29 = (va_list)a5;
              v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, *(_QWORD *)v20);
              v20 += 4;
            }
            else
            {
              v29 = (va_list)a5;
              LODWORD(MessageResourceEntry) = *(_DWORD *)v20;
              v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
              v20 += 2;
            }
            goto LABEL_70;
          }
          goto LABEL_49;
        }
        if ( v33 == 105 )
          goto LABEL_62;
        if ( v33 != 67 )
        {
          if ( v33 == 83 )
            goto LABEL_57;
          if ( v33 == 88 )
            goto LABEL_62;
          if ( v33 != 99 )
          {
            v27 = v33 == 100;
LABEL_55:
            if ( !v27 )
            {
              v29 = (va_list)a5;
              goto LABEL_72;
            }
            goto LABEL_62;
          }
        }
        if ( v26 != 99 || (v28 = *(v21 - 1), v28 != 119) && v28 != 108 )
        {
          if ( v26 != 67 || *(v21 - 1) == 104 )
          {
            v29 = (va_list)a5;
            LODWORD(MessageResourceEntry) = *(unsigned __int8 *)v20;
            v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
            v20 = (unsigned __int16 *)((char *)v20 + 1);
            goto LABEL_70;
          }
        }
LABEL_49:
        v29 = (va_list)a5;
        LODWORD(MessageResourceEntry) = *v20;
        v30 = _snwprintf_s(a5, SizeInWords, 0xFFFFFFFFFFFFFFFFuLL, v23, MessageResourceEntry);
        ++v20;
LABEL_70:
        v9 = v30;
LABEL_71:
        v25 = v41;
        v23 = Format;
LABEL_72:
        if ( v9 <= 0 )
        {
          v32 = SizeInWords_6;
        }
        else
        {
          v32 = SizeInWords_6;
          if ( SizeInWords_6 < 0xAu )
          {
            ++v9;
            Arguments[SizeInWords_6] = v29;
            SizeInWords -= v9;
            ++SizeInWords_6;
            a5 = (wchar_t *)&v29[2 * v9];
            goto LABEL_78;
          }
        }
        if ( v9 < 0 )
          goto LABEL_90;
        if ( v32 >= 0xAu )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3028231LL);
          return -1073741811;
        }
LABEL_78:
        v21[1] = v25;
      }
    }
  }
  v11 = (unsigned __int16 *)(*(_QWORD *)(a1 + 56) + *(unsigned __int16 *)(a1 + 54));
  if ( (int)v10 - *(_DWORD *)(a1 + 56) <= (unsigned int)*(unsigned __int16 *)(a1 + 48) && v10 < v11 )
    goto LABEL_7;
  result = -2147483622;
  if ( v10 != v11 )
    return -1073741811;
  return result;
}
