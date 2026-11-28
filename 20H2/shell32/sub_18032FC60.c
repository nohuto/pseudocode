/*
 * XREFs of sub_18032FC60 @ 0x18032FC60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180330770 @ 0x180330770 (sub_180330770.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_1803321AC @ 0x1803321AC (sub_1803321AC.c)
 *     sub_1803325F4 @ 0x1803325F4 (sub_1803325F4.c)
 *     sub_180334CDC @ 0x180334CDC (sub_180334CDC.c)
 *     sub_180334EA0 @ 0x180334EA0 (sub_180334EA0.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_18032FC60(__int64 a1, __int64 a2)
{
  char v2; // al
  int v3; // edi
  __int64 v6; // rsi
  bool v7; // zf
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ecx
  _DWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v14[2]; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_BYTE *)(a1 + 376);
  v3 = 0;
  if ( (v2 & 2) == 0 )
  {
    v6 = a1 - 328;
    v7 = *(_DWORD *)(a1 + 144) == 0;
    *(_BYTE *)(a1 + 376) = v2 | 2;
    v8 = a1 - 328;
    if ( v7 )
    {
      sub_1803325F4(v8, &pv);
      v3 = sub_180334CDC(v6, a2, v12);
      if ( !v3 )
      {
        sub_180330770(v10, (unsigned int)&pv, v12[0], v12[0] + 1, 0);
        sub_180335514(v6, &pv);
      }
    }
    else
    {
      v3 = sub_180334CDC(v8, a2, 0LL);
      if ( !v3 )
      {
        v7 = (*(_DWORD *)(a1 + 144))-- == 1;
        if ( v7 )
        {
          v3 = sub_1803321AC(v6, *(_QWORD *)(a1 + 136), **(unsigned __int16 **)(a1 + 112), &pv);
          if ( v3 >= 0 )
          {
            sub_180331AD4(v6, v12);
            sub_180334EA0(v6, pv, 1LL);
            v9 = lstrlenW(*(LPCWSTR *)(a1 + 136));
            v12[0] += v9;
            v12[1] = v12[0];
            v14[0] = v12[0];
            v14[1] = v12[0];
            sub_180335514(v6, v14);
            CoTaskMemFree(pv);
          }
        }
      }
    }
    *(_BYTE *)(a1 + 376) &= ~2u;
  }
  return (unsigned int)v3;
}
