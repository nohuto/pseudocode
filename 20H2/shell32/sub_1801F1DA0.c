/*
 * XREFs of sub_1801F1DA0 @ 0x1801F1DA0
 * Callers:
 *     sub_1801F6090 @ 0x1801F6090 (sub_1801F6090.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180072CF4 @ 0x180072CF4 (sub_180072CF4.c)
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801F6600 @ 0x1801F6600 (sub_1801F6600.c)
 *     sub_1801F73C0 @ 0x1801F73C0 (sub_1801F73C0.c)
 *     sub_180439EAC @ 0x180439EAC (sub_180439EAC.c)
 *     sub_180439EF8 @ 0x180439EF8 (sub_180439EF8.c)
 *     sub_1805164F8 @ 0x1805164F8 (sub_1805164F8.c)
 *     sub_180516688 @ 0x180516688 (sub_180516688.c)
 *     sub_180516714 @ 0x180516714 (sub_180516714.c)
 *     sub_18051679C @ 0x18051679C (sub_18051679C.c)
 */

__int64 __fastcall sub_1801F1DA0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // ebx
  int v6; // r14d
  int v7; // r12d
  int v8; // r15d
  int v9; // r14d
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-59h]
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  _DWORD v16[24]; // [rsp+30h] [rbp-49h] BYREF

  v2 = a1 - 40;
  v14 = a1 - 40;
  v5 = -2147467259;
  if ( *(_QWORD *)(a1 + 504)
    || (sub_18006C028(*(_QWORD *)(a1 + 1264)) & 0x40000000) != 0 && (*(_DWORD *)(a1 + 760) & 0x10000000) == 0 )
  {
    v6 = sub_18007C2F8((__int64)&xmmword_1805F61D8, a2);
    if ( v6 || (unsigned int)sub_1805164F8(a2) )
    {
      if ( (!(unsigned int)sub_180072CF4(v2) || (unsigned int)sub_18007C2F8(a1 + 896, a2))
        && ((unsigned int)sub_180072CF4(v2) || v6) )
      {
        return 0;
      }
      else
      {
        if ( EtwEventEnabled(RegHandle, &stru_180622DD0) )
        {
          v7 = sub_18051679C(a1 + 376);
          v8 = sub_180516714(*(_QWORD *)(a1 + 104));
          v9 = sub_180516688(*(_QWORD *)(a1 + 104));
          v10 = sub_180439EF8(*(_QWORD *)(a1 + 104));
          v11 = sub_180439EAC(a1 + 896);
          v12 = sub_180439EAC(a2);
          memset(v16, 0, sizeof(v16));
          v16[2] = v7;
          v16[0] = 1;
          v16[6] = v8;
          v16[4] = 1;
          v16[10] = v9;
          v16[8] = 1;
          v16[14] = v10;
          v16[12] = 1;
          v16[18] = v11;
          v16[16] = 1;
          v16[22] = v12;
          v16[20] = 1;
          WinSqmAddToStream(0LL, 5204LL, 6LL, v16);
          v2 = v14;
        }
        v5 = sub_1801F73C0(v2, a2, &pv);
        if ( v5 >= 0 )
        {
          v5 = sub_1801F6600(v2, pv, 8LL);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return (unsigned int)v5;
}
