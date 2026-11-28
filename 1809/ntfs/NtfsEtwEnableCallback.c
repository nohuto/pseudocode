/*
 * XREFs of NtfsEtwEnableCallback @ 0x1C01846E0
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0030310 (McGenControlCallbackV2.c)
 * Callees:
 *     McTemplateK0 @ 0x1C0027570 (McTemplateK0.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     McTemplateK0phzr1 @ 0x1C0049F9C (McTemplateK0phzr1.c)
 */

char __fastcall NtfsEtwEnableCallback(__int64 a1, int a2)
{
  struct _MCGEN_TRACE_CONTEXT *v2; // rcx
  char result; // al
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 i; // rbx
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 1 )
  {
    *(_QWORD *)&v7.Data1 = 0LL;
    *(_QWORD *)v7.Data4 = 0LL;
    EtwActivityIdControl(3u, &v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      McTemplateK0(v2, &NTFS_ETW_EVENT_RUNDOWN_START, &v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
    {
      ExAcquireResourceSharedLite(&Resource, 1u);
      for ( i = qword_1C008FFD8; (__int64 *)i != &qword_1C008FFD8; i = *(_QWORD *)i )
      {
        if ( *(_WORD *)(i - 8) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
          McTemplateK0phzr1(v4, *(_WORD *)(i + 7768) >> 1, &v7, v5, *(_WORD *)(i + 7768) >> 1, *(_QWORD *)(i + 7776));
      }
      ExReleaseResourceLite(&Resource);
    }
    result = Microsoft_Windows_NtfsEnableBits;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      return McTemplateK0(v2, &NTFS_ETW_EVENT_RUNDOWN_COMPLETE, &v7);
  }
  return result;
}
