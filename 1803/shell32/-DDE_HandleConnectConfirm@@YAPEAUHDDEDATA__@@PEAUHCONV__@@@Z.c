/*
 * XREFs of ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x180421438
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x180420B20 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x180420C08 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804224C4 (-GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z.c)
 *     ?_SupportLFNGroups@@YAHXZ @ 0x1804244B0 (-_SupportLFNGroups@@YAHXZ.c)
 */

__int64 __fastcall DDE_HandleConnectConfirm(HCONV hConv)
{
  HCONV v1; // rdi
  unsigned int DDEAppFlagsFromWindow; // esi
  LPVOID *v3; // rax
  struct _DDECONV *v4; // rbx
  __int64 result; // rax
  tagCONVINFO pConvInfo; // [rsp+30h] [rbp-A8h] BYREF

  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  v1 = hConv;
  DdeQueryConvInfo(hConv, 0xFFFFFFFF, &pConvInfo);
  DDEAppFlagsFromWindow = GetDDEAppFlagsFromWindow(pConvInfo.hwndPartner);
  if ( (DDEAppFlagsFromWindow & 8) != 0 )
  {
    DdeDisconnect(v1);
    return 0LL;
  }
  v3 = (LPVOID *)LocalAlloc(0x40u, 0x448uLL);
  v4 = (struct _DDECONV *)v3;
  if ( !v3 )
    return 0LL;
  *((_DWORD *)v3 + 4) = 1;
  if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, v3 + 5) < 0 )
  {
    DDEConv_Release(v4);
    return 0LL;
  }
  *((_QWORD *)v4 + 3) = v1;
  AcquireSRWLockExclusive(&g_srwConversationLock);
  *((_QWORD *)v4 + 1) = g_pddecHead;
  g_pddecHead = v4;
  ReleaseSRWLockExclusive(&g_srwConversationLock);
  g_LFNGroups = _SupportLFNGroups();
  *(_DWORD *)v4 = DDEAppFlagsFromWindow;
  if ( !v1 )
    v1 = (HCONV)-1LL;
  result = 0x8000LL;
  g_hwndDde = v1;
  return result;
}
