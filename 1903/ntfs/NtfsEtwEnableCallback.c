/*
 * XREFs of NtfsEtwEnableCallback @ 0x1C0188C90
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C002EB60 (McGenControlCallbackV2.c)
 * Callees:
 *     McTemplateK0 @ 0x1C002A060 (McTemplateK0.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     McTemplateK0phzr1 @ 0x1C004A400 (McTemplateK0phzr1.c)
 */

char __fastcall NtfsEtwEnableCallback(__int64 a1, int a2)
{
  struct _MCGEN_TRACE_CONTEXT *v2; // rcx
  char result; // al
  __int64 v4; // rcx
  __int64 *i; // rbx
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 1 )
  {
    *(_QWORD *)&v6.Data1 = 0LL;
    *(_QWORD *)v6.Data4 = 0LL;
    EtwActivityIdControl(3u, &v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      McTemplateK0(v2, &NTFS_ETW_EVENT_RUNDOWN_START, &v6);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
    {
      ExAcquireResourceSharedLite(&Resource, 1u);
      for ( i = (__int64 *)qword_1C008EED8; i != &qword_1C008EED8; i = (__int64 *)*i )
      {
        if ( *((_WORD *)i - 4) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
          McTemplateK0phzr1(v4, *((_WORD *)i + 3884) >> 1, &v6);
      }
      ExReleaseResourceLite(&Resource);
    }
    result = Microsoft_Windows_NtfsEnableBits;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
      return McTemplateK0(v2, &NTFS_ETW_EVENT_RUNDOWN_COMPLETE, &v6);
  }
  return result;
}
