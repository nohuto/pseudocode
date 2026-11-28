/*
 * XREFs of sub_180557EAC @ 0x180557EAC
 * Callers:
 *     sub_1803445D0 @ 0x1803445D0 (sub_1803445D0.c)
 *     sub_180392E34 @ 0x180392E34 (sub_180392E34.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003CB20 @ 0x18003CB20 (sub_18003CB20.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 */

__int64 __fastcall sub_180557EAC(WCHAR *a1, char **a2)
{
  int v3; // ebx
  HLOCAL v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPWSTR StringSid; // [rsp+50h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp+10h] BYREF

  StringSid = a1;
  *a2 = 0LL;
  v3 = sub_18003CB20((__int64)a1, (DWORD)a2, 1, &hMem);
  if ( v3 >= 0 )
  {
    v4 = hMem;
    if ( ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) || (v3 = sub_180036360(), v3 >= 0) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( StringSid[v7] );
      v3 = sub_180062A10(v6, v5, StringSid, v7, v9, a2);
      LocalFree(StringSid);
    }
    LocalFree(v4);
  }
  return (unsigned int)v3;
}
