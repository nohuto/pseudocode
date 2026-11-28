/*
 * XREFs of sub_180219FEC @ 0x180219FEC
 * Callers:
 *     sub_18026E110 @ 0x18026E110 (sub_18026E110.c)
 *     sub_1804878EC @ 0x1804878EC (sub_1804878EC.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180219FEC(SHSTOCKICONID siid, __int64 a2, int *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  HRESULT v8; // edi
  void *v9; // rax
  unsigned int v11; // [rsp+24h] [rbp-DCh]
  void *ppvObj; // [rsp+28h] [rbp-D8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+30h] [rbp-D0h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v5 = a2;
  v11 = HIDWORD(a2);
  memset(&psii.cbSize + 1, 0, 0x21CuLL);
  psii.cbSize = 544;
  v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
  if ( v8 >= 0 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(-1, &stru_1805F3BD0, &ppvObj);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v5, v11);
      if ( v8 >= 0 )
      {
        v9 = ppvObj;
        ppvObj = 0LL;
        *a4 = v9;
        *a3 = psii.iSysImageIndex;
      }
    }
    sub_180005630((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
