/*
 * XREFs of NlsUpdateCacheInfo @ 0x18000A3B0
 * Callers:
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 * Callees:
 *     ReadSettingsCache @ 0x1800074C8 (ReadSettingsCache.c)
 */

char __fastcall NlsUpdateCacheInfo(__int64 a1, void *a2, int a3)
{
  _KEY_VALUE_ENTRY *v6; // rdi
  wchar_t *Heap; // rax
  wchar_t *v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  ULONG *p_DataLength; // rsi
  __int64 v12; // rcx
  char *v13; // r13
  char *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r12
  ULONG v17; // ecx
  NTSTATUS v18; // eax
  const wchar_t *v19; // r8
  ULONG v20; // r9d
  __int64 v21; // rdx
  ULONG v22; // ecx
  errno_t v23; // eax
  __int16 v24; // ax
  __int16 v25; // dx
  _KEY_VALUE_ENTRY *v26; // rax
  char *v27; // r8
  _KEY_VALUE_ENTRY *v28; // rdx
  __int64 v29; // rax
  ULONG BufferLength; // [rsp+30h] [rbp-30h] BYREF
  char *v32; // [rsp+38h] [rbp-28h]
  const wchar_t *v33; // [rsp+40h] [rbp-20h]
  char *v34; // [rsp+48h] [rbp-18h]
  __int64 v35; // [rsp+50h] [rbp-10h]
  __int64 v36; // [rsp+58h] [rbp-8h]
  ULONG v37; // [rsp+A0h] [rbp+40h]
  ULONG RequiredBufferLength; // [rsp+B0h] [rbp+50h] BYREF
  int v39; // [rsp+B8h] [rbp+58h]

  *(_DWORD *)(a1 + 1932) = a3;
  v33 = 0LL;
  v6 = 0LL;
  if ( a3 && a2 )
  {
    ReadSettingsCache((wchar_t *)a1, a2);
  }
  else
  {
    *(_DWORD *)(a1 + 1404) = 0xFFFF;
    *(_DWORD *)(a1 + 1414) = 0xFFFF;
    *(_DWORD *)(a1 + 1576) = 0xFFFF;
    *(_DWORD *)(a1 + 1738) = 0xFFFF;
    *(_DWORD *)(a1 + 1900) = 0xFFFF;
    *(_WORD *)(a1 + 1930) = -1;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x7E0uLL);
  v8 = Heap;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( Heap )
      {
        v26 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x7E0uLL);
        v6 = v26;
        if ( v26 )
        {
          v27 = (char *)((char *)&OverrideDetails - (char *)v26);
          v28 = v26;
          v29 = 32LL;
          do
          {
            v28->ValueName = *(PUNICODE_STRING *)((char *)&v28->ValueName + (_QWORD)v27);
            ++v28;
            --v29;
          }
          while ( v29 );
          BufferLength = 1248;
          RequiredBufferLength = 0;
          if ( NtQueryMultipleValueKey(a2, v6, 0x20u, v8, &BufferLength, &RequiredBufferLength) < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
            v6 = 0LL;
          }
        }
      }
    }
  }
  v35 = 0LL;
  v9 = 0;
  v39 = 0;
  v10 = a3 != 0 ? 0x20 : 0;
  p_DataLength = &v6->DataLength;
  v12 = v10 + 1;
  v13 = (char *)((char *)&OverrideDetails - (char *)v6);
  v14 = (char *)(&unk_18013A608 - (_UNKNOWN *)v6);
  v36 = v12;
  v34 = (char *)((char *)&OverrideDetails - (char *)v6);
  v15 = 0LL;
  v32 = (char *)(&unk_18013A608 - (_UNKNOWN *)v6);
  do
  {
    v16 = *(_QWORD *)&v13[(_QWORD)p_DataLength];
    if ( v6 && v9 < 32 )
    {
      v17 = *p_DataLength;
      v19 = (wchar_t *)((char *)v8 + p_DataLength[1]);
      RequiredBufferLength = *p_DataLength;
      v20 = p_DataLength[2];
      v33 = v19;
      v37 = v20;
    }
    else
    {
      if ( v15 < v12 && a2 && v8 )
      {
        v18 = NtQueryValueKey(
                a2,
                *(PUNICODE_STRING *)&v13[(_QWORD)p_DataLength - 8],
                KeyValuePartialInformation,
                v8,
                0xB6u,
                &RequiredBufferLength);
        v19 = v8 + 6;
        v14 = v32;
        v17 = RequiredBufferLength - 12;
        RequiredBufferLength -= 12;
        v20 = *((_DWORD *)v8 + 1);
        v37 = v20;
        v33 = v8 + 6;
      }
      else
      {
        v17 = RequiredBufferLength;
        v18 = -1073741823;
        v19 = v33;
        v20 = v37;
      }
      if ( v18 < 0 )
      {
LABEL_9:
        *(_WORD *)(a1 + v16) = -1;
        if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v14) )
          *(_WORD *)(a1 + v16 + 2) = 0;
        goto LABEL_11;
      }
    }
    if ( v20 != 1 || !v19 || !v17 || (v17 & 1) != 0 || *(const wchar_t *)((char *)v19 + v17 - 2) )
      goto LABEL_9;
    v21 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v14);
    v22 = (v17 >> 1) - 1;
    RequiredBufferLength = v22;
    if ( v21 )
    {
      v23 = wcsncpy_s((wchar_t *)(a1 + v16 + 2), v21 - 1, v19, v22);
      v14 = v32;
      if ( v23 )
      {
        v24 = -1;
        *(_WORD *)(a1 + v16 + 2) = 0;
      }
      else
      {
        v24 = RequiredBufferLength;
      }
      v13 = v34;
      *(_WORD *)(a1 + v16) = v24;
    }
    else
    {
      v25 = 0;
      if ( v22 - 1 <= 2 )
      {
        while ( (unsigned __int16)(*v19 - 48) <= 9u )
        {
          --v22;
          v25 = *v19++ + 10 * v25 - 48;
          RequiredBufferLength = v22;
          if ( !v22 )
            goto LABEL_31;
        }
      }
      v25 = -1;
LABEL_31:
      *(_WORD *)(a1 + v16) = v25;
      v14 = v32;
    }
LABEL_11:
    p_DataLength += 6;
    v9 = v39 + 1;
    v12 = v36;
    v15 = v35 + 1;
    v39 = v9;
    ++v35;
  }
  while ( (unsigned int)v9 < 0x21 );
  if ( v6 )
    LOBYTE(v9) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    LOBYTE(v9) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v9;
}
