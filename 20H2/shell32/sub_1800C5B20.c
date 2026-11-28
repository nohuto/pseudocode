/*
 * XREFs of sub_1800C5B20 @ 0x1800C5B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 *     sub_1800B45A4 @ 0x1800B45A4 (sub_1800B45A4.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18044B734 @ 0x18044B734 (sub_18044B734.c)
 *     sub_18044B858 @ 0x18044B858 (sub_18044B858.c)
 */

__int64 __fastcall sub_1800C5B20(__int64 a1, int a2, char **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int v11; // edi
  __int64 v12; // [rsp+20h] [rbp-C8h]
  _WORD v13[80]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v5 = sub_1800B45A4(a1);
  v8 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -2147483638 )
    {
      v8 = sub_180062A10(v7, v6, &pszStart, 0LL, v12, a3);
      if ( v8 >= 0 )
        return 1;
    }
  }
  else
  {
    if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
      sub_1800C8874(v7, &unk_1805F56F0, L"Querying default browser info");
    if ( a2 )
    {
      v11 = a2 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
          return (unsigned int)v8;
        return (unsigned int)sub_18044B858(v7, a3);
      }
      else
      {
        return (unsigned int)sub_18044B734(a3);
      }
    }
    else
    {
      *a3 = 0LL;
      return (unsigned int)sub_18008C100(v13, (__int64 *)a3);
    }
  }
  return (unsigned int)v8;
}
