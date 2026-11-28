/*
 * XREFs of sub_180310554 @ 0x180310554
 * Callers:
 *     sub_180319A78 @ 0x180319A78 (sub_180319A78.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180304C34 @ 0x180304C34 (sub_180304C34.c)
 *     sub_18030BDE8 @ 0x18030BDE8 (sub_18030BDE8.c)
 *     sub_18030CDF0 @ 0x18030CDF0 (sub_18030CDF0.c)
 *     sub_18030D0C0 @ 0x18030D0C0 (sub_18030D0C0.c)
 *     sub_18031008C @ 0x18031008C (sub_18031008C.c)
 *     sub_180310DAC @ 0x180310DAC (sub_180310DAC.c)
 *     sub_180310DDC @ 0x180310DDC (sub_180310DDC.c)
 *     sub_180310E50 @ 0x180310E50 (sub_180310E50.c)
 *     sub_180311394 @ 0x180311394 (sub_180311394.c)
 *     sub_1803115E0 @ 0x1803115E0 (sub_1803115E0.c)
 *     sub_18031175C @ 0x18031175C (sub_18031175C.c)
 *     sub_18031555C @ 0x18031555C (sub_18031555C.c)
 *     sub_180316A1C @ 0x180316A1C (sub_180316A1C.c)
 *     sub_180317978 @ 0x180317978 (sub_180317978.c)
 */

__int64 __fastcall sub_180310554(__int64 a1, HWND a2)
{
  HWND v4; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  bool v7; // al
  __int64 v8; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  _OWORD v14[7]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v15[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v16; // [rsp+140h] [rbp+40h]
  int v17; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(HWND *)(a1 + 24);
  if ( !v4 || !IsWindow(v4) )
    return (unsigned int)-2147467259;
  v6 = sub_180310DAC(a1);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v6 = sub_18030D0C0(v5);
  if ( v6 < 0 )
    return (unsigned int)v6;
  sub_180317978(a1);
  sub_180310DDC(a1);
  if ( !sub_18030CDF0(a1, a2) )
    return (unsigned int)-2147467259;
  v6 = 0;
  SendMessageW(*(HWND *)(a1 + 24), 0x409u, 0LL, 1LL);
  sub_180316A1C(a1);
  if ( sub_180304C34(a1, (HFONT *)(a1 + 40)) >= 0 )
  {
    v6 = sub_18031175C(a1);
    if ( v6 >= 0 )
    {
      v7 = sub_18030BDE8(a1);
      v8 = *(_QWORD *)(a1 + 24);
      *(_BYTE *)(a1 + 64) = v7;
      v17 = 100;
      sub_18006D4E0(v8, 0LL, &v17);
      sub_18031008C(a1, 0, (double)v17);
      v6 = sub_18031555C(a1);
      if ( v6 >= 0 )
      {
        v6 = sub_180311394(a1);
        if ( v6 >= 0 )
        {
          v6 = sub_1803115E0(a1);
          if ( v6 >= 0 )
          {
            LOWORD(v10) = 5;
            memset((char *)v14 + 4, 0, 0x64uLL);
            v15[1] = v14[1];
            v15[3] = v14[3];
            v15[5] = v14[5];
            LODWORD(v14[0]) = 4096;
            v15[0] = v14[0];
            v15[2] = v14[2];
            v15[4] = v14[4];
            v16 = *(_QWORD *)&v14[6];
            v13 = v11;
            v12 = v10;
            return (unsigned int)sub_180310E50(a1, 5, (unsigned int)&v12, (unsigned int)v15, a1 + 192);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
