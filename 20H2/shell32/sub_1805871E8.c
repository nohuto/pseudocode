/*
 * XREFs of sub_1805871E8 @ 0x1805871E8
 * Callers:
 *     sub_1801C6FB0 @ 0x1801C6FB0 (sub_1801C6FB0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180096A04 @ 0x180096A04 (sub_180096A04.c)
 */

__int64 __fastcall sub_1805871E8(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rcx
  __int64 pData; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  int v8; // [rsp+3Ch] [rbp-Ch]
  HANDLE hObject; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( *(_DWORD *)(a1 + 40) )
  {
    pData = a1;
    if ( SHCreateThreadWithHandle(sub_180587290, &pData, 8u, 0LL, &hObject) )
    {
      sub_180096A04(v4, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
      CloseHandle(hObject);
      v3 = v7;
      if ( v7 >= 0 )
        *a2 = v8;
    }
    else
    {
      return (unsigned int)sub_180036360();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
