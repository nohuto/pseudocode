/*
 * XREFs of sub_18057D3E4 @ 0x18057D3E4
 * Callers:
 *     sub_18057EDB8 @ 0x18057EDB8 (sub_18057EDB8.c)
 * Callees:
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1802F3DFC @ 0x1802F3DFC (sub_1802F3DFC.c)
 */

char __fastcall sub_18057D3E4(__int64 *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 *v6; // rax
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_18002DED4((__int64)a1, (void (*)(void))sub_18057A8F0);
  v7 = (_DWORD *)v6[1];
  if ( *v7 > 5u )
  {
    LOBYTE(v6) = sub_1800483F8((__int64)v7, 0x800000000000LL);
    if ( (_BYTE)v6 )
    {
      LODWORD(v14) = *a3;
      LODWORD(v12) = *a2;
      v13 = *a1;
      LOBYTE(v6) = sub_1802F3DFC(
                     v8,
                     (unsigned __int8 *)dword_18061E6E7,
                     v9,
                     v10,
                     (const WCHAR **)&v13,
                     (__int64)&v12,
                     (__int64)&v14);
    }
  }
  return (char)v6;
}
