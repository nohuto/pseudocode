/*
 * XREFs of McGenEventWrite @ 0x180096A6C
 * Callers:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     McTemplateU0zz @ 0x1800E7240 (McTemplateU0zz.c)
 *     McTemplateU0qq @ 0x18010C504 (McTemplateU0qq.c)
 *     McTemplateU0zttt @ 0x18010C710 (McTemplateU0zttt.c)
 *     McTemplateU0zddd @ 0x180191994 (McTemplateU0zddd.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     McTemplateU0qpxxxq @ 0x1801DB1B4 (McTemplateU0qpxxxq.c)
 *     McTemplateU0zppqq @ 0x1801DB270 (McTemplateU0zppqq.c)
 *     McTemplateU0zd @ 0x180241070 (McTemplateU0zd.c)
 *     McTemplateU0qz @ 0x18027881C (McTemplateU0qz.c)
 *     McTemplateU0zq @ 0x1802B373C (McTemplateU0zq.c)
 *     McTemplateU0qqq @ 0x1802E2254 (McTemplateU0qqq.c)
 *     McTemplateU0t @ 0x1802E22D4 (McTemplateU0t.c)
 *     McTemplateU0xggg @ 0x1802E2338 (McTemplateU0xggg.c)
 *     McTemplateU0j @ 0x18039CD1C (McTemplateU0j.c)
 *     McTemplateU0xq @ 0x1803A5928 (McTemplateU0xq.c)
 *     McTemplateU0xx @ 0x1803A59A4 (McTemplateU0xx.c)
 *     McTemplateU0xxx @ 0x1803A5A14 (McTemplateU0xxx.c)
 *     McTemplateU0xxxxxx @ 0x1803A5AA0 (McTemplateU0xxxxxx.c)
 *     McTemplateU0zzz @ 0x1803BE7E8 (McTemplateU0zzz.c)
 *     McTemplateU0jqj @ 0x1803CE32C (McTemplateU0jqj.c)
 *     McTemplateU0jqjqqqq @ 0x1803CE3A8 (McTemplateU0jqjqqqq.c)
 *     McTemplateU0zzq @ 0x1803D2510 (McTemplateU0zzq.c)
 *     McTemplateU0qd @ 0x180451408 (McTemplateU0qd.c)
 *     McTemplateU0xxq @ 0x180477A4C (McTemplateU0xxq.c)
 *     McTemplateU0qdddd @ 0x1804BA9CC (McTemplateU0qdddd.c)
 *     McTemplateU0zqq @ 0x1804BAA78 (McTemplateU0zqq.c)
 *     McTemplateU0dxxxzz @ 0x1804BE8C8 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqq @ 0x18053BDD4 (McTemplateU0zqqq.c)
 *     McTemplateU0jq @ 0x18053E7A0 (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x18053E80C (McTemplateU0jz.c)
 *     McTemplateU0jzqqzzz @ 0x18053E8A0 (McTemplateU0jzqqzzz.c)
 *     McTemplateU0jzzzq @ 0x18053F738 (McTemplateU0jzzzq.c)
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

  v5 = (unsigned __int16 *)qword_180677928;
  v6 = 0;
  if ( qword_180677928 )
  {
    *(_QWORD *)UserData = qword_180677928;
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
