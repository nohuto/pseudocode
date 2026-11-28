/*
 * XREFs of sub_14005F22C @ 0x14005F22C
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140019E28 @ 0x140019E28 (sub_140019E28.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005FC20 @ 0x14005FC20 (sub_14005FC20.c)
 *     sub_140061760 @ 0x140061760 (sub_140061760.c)
 *     sub_1400617D8 @ 0x1400617D8 (sub_1400617D8.c)
 */

__int64 __fastcall sub_14005F22C(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  _BYTE *v6; // rsi
  void *v7; // rax
  void *v8; // rax
  __int64 v9; // r14
  _BYTE *v11; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v12; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v16; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[1124]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[36]; // [rsp+4E4h] [rbp+3E4h] BYREF
  _BYTE v19[56]; // [rsp+508h] [rbp+408h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  if ( sub_14003615C() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v17) )
    {
      v5 = sub_14005FC20(a1, v19, v18, &v13, &v14, &v11, &v15);
      v6 = v13;
      v4 = v5;
      if ( v5 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xFAu, (__int64)&unk_14008B0A0, v5);
        }
      }
      else
      {
        v7 = sub_14001A220(v11 != 0LL ? 2022 : 2102, *(_QWORD *)(a1 + 24));
        v16 = v7;
        if ( v7 )
        {
          sub_140061760(v7, 520LL, &v12);
          v8 = sub_140033404((SIZE_T)v12 + v14 + v15 + 2);
          v12 = v8;
          v9 = (__int64)v8;
          if ( v8 )
          {
            sub_1400617D8((wchar_t *)v8);
            v4 = sub_140019E28(v9, 2u, 0x10u);
            sub_140009138(&v12);
          }
          else
          {
            v4 = 8;
          }
          sub_140009138(&v16);
        }
        else
        {
          v4 = 8;
        }
      }
      if ( v6 && v6 != v19 )
        sub_140009138((LPVOID *)&v13);
      if ( v11 && v11 != v18 )
        sub_140009138((LPVOID *)&v11);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 50;
  }
  return v4;
}
