/*
 * XREFs of sub_18038C8F0 @ 0x18038C8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800BA3E4 @ 0x1800BA3E4 (sub_1800BA3E4.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 *     sub_1801E56C8 @ 0x1801E56C8 (sub_1801E56C8.c)
 *     sub_18038C360 @ 0x18038C360 (sub_18038C360.c)
 *     sub_18038D654 @ 0x18038D654 (sub_18038D654.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18038C8F0(__int64 a1, IUnknown *a2, int a3)
{
  __int64 result; // rax
  LPVOID v7; // r15
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID Buf2; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  result = sub_1800BA3E4(a1, (__int64)a2, a3, &pv);
  if ( (int)result >= 0 )
  {
    v7 = pv;
    if ( (int)sub_1800D0680(*((char **)pv + 7), &Buf2) >= 0 )
    {
      v8 = (a3 <= 0) + 16;
      if ( a3 == -1 && (int)sub_1800D0680(*(char **)(*(_QWORD *)(a1 + 40) + 56LL), &pv) >= 0 )
      {
        if ( sub_180055870((unsigned __int16 *)Buf2, (unsigned __int16 *)pv, 1) )
        {
          WinSqmIncrementDWORD(0LL, 8281LL, 1LL);
          v8 = 19;
        }
        else
        {
          v8 = (a3 <= 0) + 16;
        }
        CoTaskMemFree(pv);
      }
      sub_18038C360(&v15, a2);
      v9 = v15;
      sub_1801E56C8((__int64 *)&pv, v15, a2);
      if ( sub_180083210(v10) )
      {
        sub_180083234(v11, (void (*)(void))sub_18010E4E0);
        sub_1801E4024(v12, v8, (__int64)pv, (const ITEMIDLIST *)Buf2);
      }
      CoTaskMemFree(Buf2);
      sub_18001D3AC((__int64 *)&pv);
      if ( v9 )
        sub_1800B23A0(v9);
    }
    return sub_18038D654(a1, a2, v7);
  }
  return result;
}
