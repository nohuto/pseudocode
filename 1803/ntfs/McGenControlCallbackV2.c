/*
 * XREFs of McGenControlCallbackV2 @ 0x1C002BCE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0 @ 0x1C00245D8 (McTemplateK0.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0phzr1 @ 0x1C00458D8 (McTemplateK0phzr1.c)
 */

void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  unsigned int v8; // r8d
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  bool v11; // r11
  int v12; // edx
  int *v13; // rcx
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  int v18; // ecx
  __int64 *i; // rbx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  if ( !CallbackContext )
    return;
  if ( !ControlCode )
  {
    v17 = *((_WORD *)CallbackContext + 21);
    *((_DWORD *)CallbackContext + 9) = 0;
    *((_BYTE *)CallbackContext + 40) = 0;
    *((_QWORD *)CallbackContext + 2) = 0LL;
    *((_QWORD *)CallbackContext + 3) = 0LL;
    if ( !v17 )
      return;
    memset(*((void **)CallbackContext + 6), 0, 4LL * ((v17 - 1) / 32 + 1));
LABEL_24:
    if ( ControlCode != 1 )
      return;
    goto LABEL_13;
  }
  if ( ControlCode != 1 )
    goto LABEL_24;
  *((_BYTE *)CallbackContext + 40) = Level;
  v8 = 0;
  *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
  *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
  for ( *((_DWORD *)CallbackContext + 9) = 1; v8 < *((unsigned __int16 *)CallbackContext + 21); ++v8 )
  {
    v9 = *((_BYTE *)CallbackContext + 40);
    v11 = 0;
    if ( *(_BYTE *)(v8 + *((_QWORD *)CallbackContext + 8)) <= v9 || !v9 )
    {
      v10 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v8);
      if ( !v10
        || (v10 & *((_QWORD *)CallbackContext + 2)) != 0
        && (v10 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
      {
        v11 = 1;
      }
    }
    v12 = 1 << (v8 & 0x1F);
    v13 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v8 >> 5));
    v14 = *v13;
    if ( v11 )
      v15 = v14 | v12;
    else
      v15 = v14 & ~v12;
    *v13 = v15;
  }
LABEL_13:
  *(_QWORD *)&ActivityId.Data1 = 0LL;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
    McTemplateK0(v16, (__int64)&NTFS_ETW_EVENT_RUNDOWN_START, (__int64)&ActivityId);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80) != 0 )
  {
    ExAcquireResourceSharedLite(&Resource, 1u);
    for ( i = (__int64 *)qword_1C0086E98; i != &qword_1C0086E98; i = (__int64 *)*i )
    {
      if ( *((_WORD *)i - 4) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x80) != 0 )
        McTemplateK0phzr1(
          v18,
          *((_WORD *)i + 3744) >> 1,
          (unsigned int)&ActivityId,
          (_DWORD)i - 8,
          *((_WORD *)i + 3744) >> 1,
          i[937]);
    }
    ExReleaseResourceLite(&Resource);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x80) != 0 )
    McTemplateK0(v16, (__int64)&NTFS_ETW_EVENT_RUNDOWN_COMPLETE, (__int64)&ActivityId);
}
