/*
 * XREFs of sub_1801CF5A0 @ 0x1801CF5A0
 * Callers:
 *     sub_1801D93C0 @ 0x1801D93C0 (sub_1801D93C0.c)
 * Callees:
 *     sub_1800D6DC0 @ 0x1800D6DC0 (sub_1800D6DC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CF1F8 @ 0x1801CF1F8 (sub_1801CF1F8.c)
 *     sub_1801CF768 @ 0x1801CF768 (sub_1801CF768.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_1801D25E0 @ 0x1801D25E0 (sub_1801D25E0.c)
 *     sub_1801D2C40 @ 0x1801D2C40 (sub_1801D2C40.c)
 *     sub_1801D3BE0 @ 0x1801D3BE0 (sub_1801D3BE0.c)
 *     sub_1801D62F8 @ 0x1801D62F8 (sub_1801D62F8.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180428848 @ 0x180428848 (sub_180428848.c)
 */

__int64 __fastcall sub_1801CF5A0(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  int v7; // eax
  int v8; // ebx
  BOOL v9; // esi
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 29LL, &unk_180625B38, a3);
  v6 = sub_1801D25E0(a1 + 132, &v11);
  if ( v6 >= 0 )
  {
    v7 = sub_1801D0778(*(_QWORD *)(a1 + 704), v11, a1 + 132, 0LL);
    if ( v7 == 2 )
    {
      v8 = 1;
    }
    else
    {
      if ( v7 != 3 )
      {
        v6 = -2147467259;
        if ( v7 == 1 )
          return (unsigned int)-2147023673;
        return (unsigned int)v6;
      }
      v8 = 0;
    }
    v9 = sub_1801D3BE0(*(LPCITEMIDLIST *)(a1 + 656)) == 0;
    if ( v8 )
    {
      v6 = sub_1801CF768(a1, *(_QWORD *)(a1 + 656), a2, a3);
    }
    else
    {
      v6 = sub_1801CF1F8(a1);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = sub_1801D62F8(a1, &pv);
      if ( v6 < 0 )
        return (unsigned int)v6;
      v6 = sub_1801CF768(a1, pv, a2, a3);
      CoTaskMemFree(pv);
    }
    if ( v6 >= 0 && v9 && !(unsigned int)sub_1800D6DC0() )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 30LL, &unk_180625B38);
      v6 = sub_1801D2C40(v11, &pv);
      if ( v6 >= 0 )
      {
        sub_180428848(pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v6;
}
