/*
 * XREFs of sub_180320580 @ 0x180320580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18031F374 @ 0x18031F374 (sub_18031F374.c)
 */

__int64 __fastcall sub_180320580(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  void *pData; // [rsp+28h] [rbp-20h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&dword_1806DB910, 1, 0) )
  {
    sub_1800C09A0(*(IUnknown **)(a1 - 8), (HWND *)&pData);
    SHCreateThread(sub_180321FE0, pData, 0xDu, 0LL);
    v1 = 0;
  }
  v3 = v1;
  sub_18031F374((int *)&v3);
  return v1;
}
