/*
 * XREFs of sub_1804F32EC @ 0x1804F32EC
 * Callers:
 *     sub_1804F24B0 @ 0x1804F24B0 (sub_1804F24B0.c)
 * Callees:
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_1804F32EC(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-59h] BYREF
  __int64 v7; // [rsp+24h] [rbp-55h]
  HINSTANCE v8; // [rsp+2Ch] [rbp-4Dh]
  int v9; // [rsp+34h] [rbp-45h]
  int v10; // [rsp+38h] [rbp-41h]
  __int64 v11; // [rsp+3Ch] [rbp-3Dh]
  __int64 v12; // [rsp+44h] [rbp-35h]
  __int64 v13; // [rsp+4Ch] [rbp-2Dh]
  __int64 v14; // [rsp+54h] [rbp-25h]
  _BYTE v15[100]; // [rsp+5Ch] [rbp-1Dh] BYREF
  ULONG_PTR ulCookie; // [rsp+C0h] [rbp+47h] BYREF

  memset(v15, 0, sizeof(v15));
  v7 = *(_QWORD *)(a1 + 112);
  v8 = hInstance;
  v6 = 160;
  v9 = 4104;
  v10 = 1;
  ulCookie = 0LL;
  v14 = (a2 != -2147316576) + 50101LL;
  v11 = 50096LL;
  v13 = 50100LL;
  v12 = 65534LL;
  sub_18008B370(&ulCookie);
  v4 = sub_18055B45C(&v6, 0LL, 0LL, 0LL);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return v4;
}
