/*
 * XREFs of sub_180500CF4 @ 0x180500CF4
 * Callers:
 *     sub_180500600 @ 0x180500600 (sub_180500600.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056606C @ 0x18056606C (sub_18056606C.c)
 */

__int64 __fastcall sub_180500CF4(__int64 a1, __int64 *a2, __int64 a3)
{
  signed int v6; // ebx
  __int64 v7; // rax
  int v8; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // rcx
  int v16; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-C8h] BYREF
  char v19[592]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR FileName[560]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 80))(a2);
  if ( v6 >= 0 )
  {
    v7 = *a2;
    pv = 0LL;
    v8 = 1;
    if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v7 + 64))(a2, &pv) >= 0 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( *((_WORD *)pv + v9) );
      if ( v9 >= 0xC && !(unsigned int)_o__wcsnicmp(pv, L"DefaultIcon", 11LL) )
        v8 = o_wcstoul((char *)pv + 22, 0LL, 10LL) + 1;
    }
    v16 = v8;
    v6 = sub_180056860(v19, 296LL, (const char *)L"%s%d", L"DefaultIcon", v16);
    if ( v6 >= 0 )
    {
      v6 = sub_180056860((char *)FileName, 556LL, (const char *)L"%s:%s", a3, v19);
      if ( v6 >= 0 )
      {
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1800C9170(v10, &stru_180622110, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
        v6 = (unsigned __int8)sub_18056606C((LPCWSTR)(a1 + 92)) == 0 ? 0x80004005 : 0;
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1800C9170(v12, &stru_180622230, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v18);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a2 + 72))(a2, v19);
          if ( v6 >= 0 )
          {
            v14 = pv;
            if ( !pv )
            {
LABEL_20:
              CoTaskMemFree(v14);
              return (unsigned int)v6;
            }
            v6 = sub_180056860((char *)FileName, 556LL, (const char *)L"%s:%s", a3, pv);
            if ( v6 >= 0 )
              DeleteFileW(FileName);
          }
        }
      }
    }
    v14 = pv;
    goto LABEL_20;
  }
  return (unsigned int)v6;
}
