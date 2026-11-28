/*
 * XREFs of McGenEventWrite @ 0x18003448C
 * Callers:
 *     McTemplateU0z @ 0x18003440C (McTemplateU0z.c)
 *     McTemplateU0zz @ 0x1800D8284 (McTemplateU0zz.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     McTemplateU0qq @ 0x180104320 (McTemplateU0qq.c)
 *     McTemplateU0zttt @ 0x1801044B0 (McTemplateU0zttt.c)
 *     McTemplateU0zddd @ 0x180192BA4 (McTemplateU0zddd.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     McTemplateU0qpxxxq @ 0x1801DEB1C (McTemplateU0qpxxxq.c)
 *     McTemplateU0zppqq @ 0x1801DEBD8 (McTemplateU0zppqq.c)
 *     McTemplateU0zd @ 0x180247520 (McTemplateU0zd.c)
 *     McTemplateU0qz @ 0x18027F8CC (McTemplateU0qz.c)
 *     McTemplateU0zq @ 0x1802B995C (McTemplateU0zq.c)
 *     McTemplateU0qqq @ 0x1802E84B4 (McTemplateU0qqq.c)
 *     McTemplateU0t @ 0x1802E8534 (McTemplateU0t.c)
 *     McTemplateU0xggg @ 0x1802E8598 (McTemplateU0xggg.c)
 *     McTemplateU0j @ 0x18039B2FC (McTemplateU0j.c)
 *     McTemplateU0xq @ 0x1803A3F78 (McTemplateU0xq.c)
 *     McTemplateU0xx @ 0x1803A3FF4 (McTemplateU0xx.c)
 *     McTemplateU0xxx @ 0x1803A4064 (McTemplateU0xxx.c)
 *     McTemplateU0xxxxxx @ 0x1803A40F0 (McTemplateU0xxxxxx.c)
 *     McTemplateU0zzz @ 0x1803BD204 (McTemplateU0zzz.c)
 *     McTemplateU0jqj @ 0x1803CCE1C (McTemplateU0jqj.c)
 *     McTemplateU0jqjqqqq @ 0x1803CCE98 (McTemplateU0jqjqqqq.c)
 *     McTemplateU0zzq @ 0x1803D0F5C (McTemplateU0zzq.c)
 *     McTemplateU0qd @ 0x1804533F8 (McTemplateU0qd.c)
 *     McTemplateU0xxq @ 0x18047944C (McTemplateU0xxq.c)
 *     McTemplateU0qdddd @ 0x1804BCCAC (McTemplateU0qdddd.c)
 *     McTemplateU0zqq @ 0x1804BCD58 (McTemplateU0zqq.c)
 *     McTemplateU0dxxxzz @ 0x1804C09A4 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqq @ 0x18053DCE4 (McTemplateU0zqqq.c)
 *     McTemplateU0jq @ 0x180540B20 (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x180540B8C (McTemplateU0jz.c)
 *     McTemplateU0jzqqzzz @ 0x180540C20 (McTemplateU0jzqqzzz.c)
 *     McTemplateU0jzzzq @ 0x180541AE8 (McTemplateU0jzzzq.c)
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
