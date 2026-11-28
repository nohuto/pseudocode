/*
 * XREFs of sub_18044B170 @ 0x18044B170
 * Callers:
 *     sub_180449E9C @ 0x180449E9C (sub_180449E9C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180441EE0 @ 0x180441EE0 (sub_180441EE0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044B170(__int64 a1, signed int a2, char a3)
{
  unsigned int v4; // edi
  signed int v6; // ebx
  char FileInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v9; // [rsp+4Ch] [rbp-1Ch]

  v4 = a2;
  v6 = a2;
  if ( a2 == -2147022976 && (int)FECommon_CreatePlaceholderFile(*(_QWORD *)(a1 + 240), 128LL, 7LL) >= 0 )
  {
    if ( GetFileInformationByHandleEx(0LL, FileAttributeTagInfo, FileInformation, 8u) )
    {
      v6 = 0;
    }
    else
    {
      v6 = sub_180036360();
      if ( v6 < 0 )
        goto LABEL_11;
    }
    if ( v9 == -2147483627 )
    {
      v6 = -2147024713;
      if ( (a3 & 2) != 0 )
      {
        if ( sub_180441EE0(*(LPCWSTR *)(a1 + 240)) )
          v6 = 0;
        else
          v6 = sub_180036360();
      }
    }
  }
LABEL_11:
  if ( v6 >= 0 )
    return (unsigned int)v6;
  return v4;
}
