/*
 * XREFs of sub_18036ACD0 @ 0x18036ACD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     sub_1802B2F0C @ 0x1802B2F0C (sub_1802B2F0C.c)
 */

__int64 __fastcall sub_18036ACD0(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  void *v5; // rcx
  LPVOID lpMem; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(a3 + 48);
    if ( v4 )
    {
      if ( (int)sub_1802B2F0C(*(_QWORD *)(a3 + 48), &lpMem) >= 0 )
      {
        v5 = lpMem;
        *((_DWORD *)lpMem + 2) = 0;
        sub_18001A22C(v5);
      }
      sub_18001A018(v4);
      *(_QWORD *)(a3 + 48) = 0LL;
    }
  }
  return 1LL;
}
