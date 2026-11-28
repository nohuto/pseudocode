/*
 * XREFs of sub_18008149C @ 0x18008149C
 * Callers:
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007A0B8 @ 0x18007A0B8 (sub_18007A0B8.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008149C(__int64 a1, __int64 a2, _WORD *a3)
{
  int v6; // ebx
  const wchar_t *v7; // rax
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  LPVOID pv; // [rsp+30h] [rbp-448h] BYREF
  char v13[512]; // [rsp+40h] [rbp-438h] BYREF
  char v14[512]; // [rsp+240h] [rbp-238h] BYREF
  _UNKNOWN *retaddr; // [rsp+478h] [rbp+0h]

  sub_18007ED04(a1, &pv);
  v6 = sub_180056860(v13, 256LL, (const char *)L"    This Key: \"%s\"\r\n", pv);
  if ( v6 == -2147024774 )
    v6 = 0;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 983;
  }
  else
  {
    v7 = L"<none>";
    if ( *(_QWORD *)(a1 + 24) )
      v7 = *(const wchar_t **)(a1 + 24);
    v6 = sub_180056860(v14, 256LL, (const char *)L"%s    LinkedKey: \"%s\"", v13, v7);
    if ( v6 == -2147024774 )
      v6 = 0;
    if ( v6 < 0 )
    {
      v10 = v6;
      v11 = 991;
    }
    else
    {
      v8 = sub_18007A0B8((_QWORD *)(a1 + 24), a3, a2, (__int64)v14);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v6 = 0;
        goto LABEL_11;
      }
      v10 = v8;
      v11 = 999;
    }
  }
  sub_18006CA9C((int)retaddr, v11, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v10);
LABEL_11:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v6;
}
