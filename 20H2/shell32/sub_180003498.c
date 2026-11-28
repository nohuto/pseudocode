/*
 * XREFs of sub_180003498 @ 0x180003498
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 *     sub_180434540 @ 0x180434540 (sub_180434540.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180005750 @ 0x180005750 (sub_180005750.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180003498(__int64 a1, int a2)
{
  UINT v2; // edi
  int v5; // ebx
  __int64 result; // rax
  int v7; // ebx
  int v8; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[526]; // [rsp+24h] [rbp-434h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 64) && a2 )
  {
    v8 = a2;
    memset(Buffer, 0, 0x410uLL);
    v5 = a2 - 1;
    if ( v5 )
    {
      v7 = v5 - 1;
      if ( v7 )
      {
        if ( v7 == 2 )
          v2 = 49874;
      }
      else
      {
        v2 = 49873;
      }
    }
    else
    {
      v2 = 49872;
    }
    LoadStringW(hInstance, v2, Buffer, 260);
    sub_180005750(*(_QWORD *)(a1 + 40), 1LL, &Buffer[260]);
    return sub_180005070(*(_QWORD *)(a1 + 64), (unsigned __int16)word_1806D6900, &v8, 1044LL);
  }
  return result;
}
