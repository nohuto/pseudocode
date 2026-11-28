/*
 * XREFs of sub_14005EF9C @ 0x14005EF9C
 * Callers:
 *     sub_14002D060 @ 0x14002D060 (sub_14002D060.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005FC20 @ 0x14005FC20 (sub_14005FC20.c)
 *     sub_140061760 @ 0x140061760 (sub_140061760.c)
 *     sub_1400617D8 @ 0x1400617D8 (sub_1400617D8.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_14005EF9C(__int64 a1, unsigned int a2)
{
  void *v2; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  _BYTE *v7; // r15
  LPVOID v8; // rbx
  void *v9; // rax
  void *v10; // rsi
  void *v11; // rax
  _BYTE *v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v18; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v19[4]; // [rsp+74h] [rbp-8Ch] BYREF
  LPVOID v20; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v21; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[1124]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v23[36]; // [rsp+4F4h] [rbp+3F4h] BYREF
  _BYTE v24[56]; // [rsp+518h] [rbp+418h] BYREF

  v2 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  if ( sub_14003615C() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v22) )
    {
      v6 = sub_14005FC20(a1, v24, v23, &v14, &v15, &v13, &v16);
      v7 = v14;
      v5 = v6;
      if ( v6 )
      {
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xF9u, (__int64)&unk_14008B0A0, v6);
        }
      }
      else
      {
        v20 = sub_14001A220(0x3E8u, *(_QWORD *)(a1 + 24));
        v8 = v20;
        if ( v20 )
        {
          v9 = sub_14001A220(v13 != 0LL ? 2021 : 2101, *(_QWORD *)(a1 + 24));
          v21 = v9;
          v10 = v9;
          if ( v9 )
          {
            sub_140061760(v9, 520LL, &v17);
            v11 = sub_140033404(v15 + v16 + v17 + 2);
            v18 = v11;
            v2 = v11;
            if ( v11 )
            {
              sub_1400617D8((wchar_t *)v11);
              v5 = sub_1400736E4(v8, v2, 0LL, v19);
            }
            else
            {
              v5 = 8;
            }
          }
          else
          {
            v5 = 8;
          }
          sub_140009138(&v20);
          if ( v2 )
            sub_140009138(&v18);
          if ( v10 )
            sub_140009138(&v21);
        }
        else
        {
          v5 = 8;
        }
      }
      if ( v7 && v24 != v7 )
        sub_140009138((LPVOID *)&v14);
      if ( v13 && v23 != v13 )
        sub_140009138((LPVOID *)&v13);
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
  return v5;
}
