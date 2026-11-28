/*
 * XREFs of McGenEventWrite @ 0x180067CDC
 * Callers:
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     McTemplateU0zz @ 0x1800DD4FC (McTemplateU0zz.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     McTemplateU0qq @ 0x1801046C4 (McTemplateU0qq.c)
 *     McTemplateU0zttt @ 0x180104860 (McTemplateU0zttt.c)
 *     McTemplateU0zddd @ 0x180192264 (McTemplateU0zddd.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     McTemplateU0qpxxxq @ 0x1801DE31C (McTemplateU0qpxxxq.c)
 *     McTemplateU0zppqq @ 0x1801DE3D8 (McTemplateU0zppqq.c)
 *     McTemplateU0zd @ 0x180246AF0 (McTemplateU0zd.c)
 *     McTemplateU0qz @ 0x18027F03C (McTemplateU0qz.c)
 *     McTemplateU0zq @ 0x1802B90BC (McTemplateU0zq.c)
 *     McTemplateU0qqq @ 0x1802E7C14 (McTemplateU0qqq.c)
 *     McTemplateU0t @ 0x1802E7C94 (McTemplateU0t.c)
 *     McTemplateU0xggg @ 0x1802E7CF8 (McTemplateU0xggg.c)
 *     McTemplateU0j @ 0x18039ABAC (McTemplateU0j.c)
 *     McTemplateU0xq @ 0x1803A3828 (McTemplateU0xq.c)
 *     McTemplateU0xx @ 0x1803A38A4 (McTemplateU0xx.c)
 *     McTemplateU0xxx @ 0x1803A3914 (McTemplateU0xxx.c)
 *     McTemplateU0xxxxxx @ 0x1803A39A0 (McTemplateU0xxxxxx.c)
 *     McTemplateU0zzz @ 0x1803BCB04 (McTemplateU0zzz.c)
 *     McTemplateU0jqj @ 0x1803CC78C (McTemplateU0jqj.c)
 *     McTemplateU0jqjqqqq @ 0x1803CC808 (McTemplateU0jqjqqqq.c)
 *     McTemplateU0zzq @ 0x1803D08DC (McTemplateU0zzq.c)
 *     McTemplateU0qd @ 0x180452DC8 (McTemplateU0qd.c)
 *     McTemplateU0xxq @ 0x180478E6C (McTemplateU0xxq.c)
 *     McTemplateU0qdddd @ 0x1804BC6FC (McTemplateU0qdddd.c)
 *     McTemplateU0zqq @ 0x1804BC7A8 (McTemplateU0zqq.c)
 *     McTemplateU0dxxxzz @ 0x1804C03F4 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqq @ 0x18053D6E4 (McTemplateU0zqqq.c)
 *     McTemplateU0jq @ 0x180540520 (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x18054058C (McTemplateU0jz.c)
 *     McTemplateU0jzqqzzz @ 0x180540620 (McTemplateU0jzqqzzz.c)
 *     McTemplateU0jzzzq @ 0x1805414E8 (McTemplateU0jzzzq.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_18067AB28;
  v6 = 0;
  if ( qword_18067AB28 )
  {
    *(_QWORD *)UserData = qword_18067AB28;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EtwEventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
