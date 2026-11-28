/*
 * XREFs of sub_1803F3F00 @ 0x1803F3F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022FEC8 @ 0x18022FEC8 (sub_18022FEC8.c)
 *     sub_1803F3DF8 @ 0x1803F3DF8 (sub_1803F3DF8.c)
 *     sub_1803F42D0 @ 0x1803F42D0 (sub_1803F42D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803F3F00(__int64 a1, const WCHAR *a2, int a3)
{
  bool v6; // bp
  bool v7; // si
  unsigned int v8; // ebx
  _DWORD *v9; // rcx
  _DWORD *v10; // r8
  bool v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+24h] [rbp-44h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-40h] BYREF

  v6 = 0;
  v7 = 0;
  v12 = 0;
  v14 = 0LL;
  sub_18001DEC0((__int64 *)&v14);
  if ( (int)sub_180012124(a2, a3, &stru_1805F46A0, (void **)&v14) >= 0 )
  {
    v6 = sub_1803F3DF8(v14, 0LL);
    sub_18022FEC8((__int64)a2, &v12, 0LL);
    v7 = v12;
  }
  v8 = 1;
  if ( v6 && !v7 && (int)sub_1803F42D0(a1, v14, &v13) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 16) == v13 )
    {
LABEL_12:
      v8 = 0;
    }
    else
    {
      v9 = *(_DWORD **)(a1 + 24);
      v10 = &v9[*(_QWORD *)(a1 + 32)];
      while ( v9 != v10 )
      {
        if ( *v9 == v13 )
          goto LABEL_12;
        ++v9;
      }
    }
  }
  sub_18001DEC0((__int64 *)&v14);
  return v8;
}
