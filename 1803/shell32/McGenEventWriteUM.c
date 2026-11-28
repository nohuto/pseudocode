/*
 * XREFs of McGenEventWriteUM @ 0x1800BC3DC
 * Callers:
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     McTemplateU0zz @ 0x1800BC4E8 (McTemplateU0zz.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     McTemplateU0zddd @ 0x1801506FC (McTemplateU0zddd.c)
 *     McTemplateU0qpxxxq @ 0x180196250 (McTemplateU0qpxxxq.c)
 *     McTemplateU0qq @ 0x180196300 (McTemplateU0qq.c)
 *     McTemplateU0zppqq @ 0x180196364 (McTemplateU0zppqq.c)
 *     McTemplateU0zd @ 0x1801F91E0 (McTemplateU0zd.c)
 *     McTemplateU0zttt @ 0x180207AC0 (McTemplateU0zttt.c)
 *     McTemplateU0qz @ 0x1802303AC (McTemplateU0qz.c)
 *     McTemplateU0zq @ 0x18025C2A4 (McTemplateU0zq.c)
 *     McTemplateU0qqq @ 0x180286C7C (McTemplateU0qqq.c)
 *     McTemplateU0t @ 0x180286CE8 (McTemplateU0t.c)
 *     McTemplateU0xggg @ 0x180286D40 (McTemplateU0xggg.c)
 *     McTemplateU0j @ 0x1803379C4 (McTemplateU0j.c)
 *     McTemplateU0xq @ 0x18033F6DC (McTemplateU0xq.c)
 *     McTemplateU0xx @ 0x18033F74C (McTemplateU0xx.c)
 *     McTemplateU0xxx @ 0x18033F7B0 (McTemplateU0xxx.c)
 *     McTemplateU0xxxxxx @ 0x18033F828 (McTemplateU0xxxxxx.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 *     McTemplateU0zzz @ 0x180358B34 (McTemplateU0zzz.c)
 *     McTemplateU0jqj @ 0x1803681B8 (McTemplateU0jqj.c)
 *     McTemplateU0jqjqqqq @ 0x180368224 (McTemplateU0jqjqqqq.c)
 *     McTemplateU0zzq @ 0x18036BD38 (McTemplateU0zzq.c)
 *     McTemplateU0qd @ 0x1803E40A4 (McTemplateU0qd.c)
 *     McTemplateU0xxq @ 0x180407EF4 (McTemplateU0xxq.c)
 *     McTemplateU0qdddd @ 0x1804480F4 (McTemplateU0qdddd.c)
 *     McTemplateU0zqq @ 0x180448194 (McTemplateU0zqq.c)
 *     McTemplateU0dxxxzz @ 0x18044BC5C (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqq @ 0x1804C0D88 (McTemplateU0zqqq.c)
 *     McTemplateU0jq @ 0x1804C393C (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x1804C39A0 (McTemplateU0jz.c)
 *     McTemplateU0jzqqzzz @ 0x1804C3A28 (McTemplateU0jzqqzzz.c)
 *     McTemplateU0jzzzq @ 0x1804C486C (McTemplateU0jzzzq.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

ULONG __fastcall McGenEventWriteUM(__int64 a1, const EVENT_DESCRIPTOR *a2, ULONG a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  char v5; // r11
  unsigned __int16 *v6; // rdx
  EVENT_DESCRIPTOR v8; // xmm0
  EVENT_DESCRIPTOR v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v6 = (unsigned __int16 *)qword_1805F8C28;
  if ( qword_1805F8C28 )
  {
    *(_QWORD *)a4 = qword_1805F8C28;
    *((_DWORD *)a4 + 2) = *v6;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    --a3;
    v5 = 12;
    a4 = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a4 + 16) & -(__int64)(a3 != 0));
  }
  if ( a2->Channel == v5 )
  {
    v8 = *a2;
    a2 = &v9;
    v9 = v8;
    v9.Channel = v6 != 0LL ? 0xC : 0;
  }
  return EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, a2, a3, a4);
}
