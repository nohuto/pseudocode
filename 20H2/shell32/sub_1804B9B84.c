/*
 * XREFs of sub_1804B9B84 @ 0x1804B9B84
 * Callers:
 *     sub_1800C5F70 @ 0x1800C5F70 (sub_1800C5F70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 *     sub_1804BAE20 @ 0x1804BAE20 (sub_1804BAE20.c)
 *     sub_1804BD08C @ 0x1804BD08C (sub_1804BD08C.c)
 */

__int64 __fastcall sub_1804B9B84(HCONV hConv)
{
  HCONV v1; // rdi
  int v2; // esi
  HLOCAL v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax
  tagCONVINFO pConvInfo; // [rsp+30h] [rbp-A8h] BYREF

  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  v1 = hConv;
  DdeQueryConvInfo(hConv, 0xFFFFFFFF, &pConvInfo);
  v2 = sub_1804BAE20(pConvInfo.hwndPartner);
  if ( (v2 & 8) != 0 )
  {
    DdeDisconnect(v1);
    return 0LL;
  }
  v3 = LocalAlloc(0x40u, 0x448uLL);
  v4 = (__int64)v3;
  if ( !v3 )
    return 0LL;
  *((_DWORD *)v3 + 4) = 1;
  if ( CoCreateInstance(&stru_180601F00, 0LL, 1u, &stru_1805F6628, (LPVOID *)v3 + 5) < 0 )
  {
    sub_1804B92CC((unsigned __int16 *)v4);
    return 0LL;
  }
  *(_QWORD *)(v4 + 24) = v1;
  AcquireSRWLockExclusive(&stru_1806DBD58);
  *(_QWORD *)(v4 + 8) = qword_1806DBD60;
  qword_1806DBD60 = v4;
  ReleaseSRWLockExclusive(&stru_1806DBD58);
  dword_1806DBD80 = sub_1804BD08C();
  *(_DWORD *)v4 = v2;
  if ( !v1 )
    v1 = (HCONV)-1LL;
  result = 0x8000LL;
  ::hConv = v1;
  return result;
}
