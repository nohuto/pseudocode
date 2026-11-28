/*
 * XREFs of sub_180227340 @ 0x180227340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003C20 @ 0x180003C20 (sub_180003C20.c)
 *     sub_180011A24 @ 0x180011A24 (sub_180011A24.c)
 */

__int64 __fastcall sub_180227340(__int64 a1, unsigned int a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  _QWORD *v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a1;
  if ( a2 != 458753 )
  {
    if ( a2 == 1507328 )
    {
      result = sub_180003C20(a1, 0x1170001u, (__int64)L"LocalizedString", a4);
      if ( (int)result >= 0 )
        return result;
      a4 = v4;
      a3 = 0LL;
      a2 = 17760256;
      a1 = v5;
    }
    else if ( (a2 & 0x2000000) != 0 )
    {
      v6 = a1 - 8;
      goto LABEL_10;
    }
    return sub_180003C20(a1, a2, (__int64)a3, a4);
  }
  result = sub_180003C20(a1, 0x70001u, (__int64)a3, a4);
  if ( (int)result >= 0 )
    return result;
  v6 = v5 - 8;
  a2 = 33619975;
  a3 = L"open";
LABEL_10:
  v8 = v4;
  return sub_180011A24(v6, a2, (__int64)a3, &v8);
}
