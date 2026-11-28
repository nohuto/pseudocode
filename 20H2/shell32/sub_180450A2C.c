/*
 * XREFs of sub_180450A2C @ 0x180450A2C
 * Callers:
 *     sub_18044E508 @ 0x18044E508 (sub_18044E508.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18044FDB0 @ 0x18044FDB0 (sub_18044FDB0.c)
 */

__int64 __fastcall sub_180450A2C(__int64 a1, const CHAR *a2, _WORD *a3, __int64 a4, _WORD *a5)
{
  _BOOL8 v8; // rcx
  int v9; // ebx
  int v11; // [rsp+30h] [rbp-1058h] BYREF
  PCSTR psz2; // [rsp+38h] [rbp-1050h] BYREF
  _WORD v13[2048]; // [rsp+40h] [rbp-1048h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x20) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180644D90);
  *a3 = 0;
  *a5 = 0;
  if ( StrCmpNA_0("<html><head><title>vermeer RPC packet</title></head>\n<body>\n", a2, 60) )
  {
    v9 = -2147467259;
  }
  else
  {
    v9 = 0;
    psz2 = a2 + 60;
    while ( (unsigned int)sub_18044FDB0(v8, &psz2, &v11, (__int64)v13) )
    {
      if ( v11 != 1 )
      {
        if ( v11 == 2 )
        {
          if ( v13[0] == 47 && v13[1] )
            v9 = sub_180055790(a3, 260LL, (__int64)v13);
        }
        else
        {
          if ( v11 != 3 )
          {
            v9 = -2147418113;
            goto LABEL_20;
          }
          v9 = sub_180055790(a5, 260LL, (__int64)v13);
          if ( v9 < 0 )
            goto LABEL_20;
          v8 = *a5 == 0;
          *(_DWORD *)(a1 + 1816) = v8;
        }
      }
      if ( v9 < 0 )
        goto LABEL_20;
    }
    v9 = StrCmpNA_0("</body>\n</html>", psz2, 15) != 0 ? 0x80004005 : 0;
  }
LABEL_20:
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x20) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xBu, (__int64)&unk_180644D90, v9);
  return (unsigned int)v9;
}
