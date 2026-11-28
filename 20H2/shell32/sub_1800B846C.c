/*
 * XREFs of sub_1800B846C @ 0x1800B846C
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ @ 0x18003AA1C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_18003F7BC @ 0x18003F7BC (sub_18003F7BC.c)
 *     sub_180087A14 @ 0x180087A14 (sub_180087A14.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_180225594 @ 0x180225594 (sub_180225594.c)
 *     sub_18043A690 @ 0x18043A690 (sub_18043A690.c)
 * Callees:
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LPWSTR __fastcall sub_1800B846C(_QWORD *a1, const WCHAR *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi
  __int64 v7; // rdx
  LPWSTR *v8; // rdx
  LPWSTR ppwsz; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( a1[1] )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*a1 + 8 * v2), -1, a2, -1, 1) != 2 )
    {
      if ( (unsigned __int64)++v2 >= a1[1] )
        goto LABEL_7;
    }
    v5 = *(_QWORD *)(*a1 + 8 * v2);
  }
  else
  {
LABEL_7:
    v5 = 0LL;
  }
  if ( !v5 && SHStrDupW(a2, &ppwsz) >= 0 )
  {
    v7 = a1[1];
    if ( v7 == a1[3] && (int)sub_1800A6550((__int64)a1, v7 + 1) < 0 )
    {
      CoTaskMemFree(ppwsz);
    }
    else
    {
      v8 = (LPWSTR *)(*a1 + 8 * a1[1]++);
      if ( v8 )
        *v8 = ppwsz;
      return ppwsz;
    }
  }
  return (LPWSTR)v5;
}
