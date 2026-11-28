/*
 * XREFs of sub_1804B81F0 @ 0x1804B81F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039A164 @ 0x18039A164 (sub_18039A164.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_40 @ 0x1804B7F98 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_40.c)
 *     sub_1804B8068 @ 0x1804B8068 (sub_1804B8068.c)
 *     sub_1804B8460 @ 0x1804B8460 (sub_1804B8460.c)
 *     sub_1804B8744 @ 0x1804B8744 (sub_1804B8744.c)
 *     sub_1804B87F0 @ 0x1804B87F0 (sub_1804B87F0.c)
 *     sub_1804B8E44 @ 0x1804B8E44 (sub_1804B8E44.c)
 *     sub_1804B8F64 @ 0x1804B8F64 (sub_1804B8F64.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804B81F0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // eax
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]

  sub_18039A164((__int64)v11, (__int64)"SendTo");
  v11[0] = off_1805CCD28;
  sub_1804B8744(v11);
  v4 = sub_1804B8E44(a1 - 16, *(unsigned int *)(a2 + 16));
  if ( v4 )
  {
    ppv[0] = 0LL;
    sub_18001D3AC((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v4 + 16), &stru_1805F4700, ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = sub_1804B8068((__int64)ppv[0]);
      sub_1804B8460(v11, ppv[0], v8);
      v6 = sub_1804B8F64((IUnknown *)(a1 - 16));
      v5 = v6;
      if ( v6 >= 0 )
      {
        sub_1804B87F0(v11);
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 600;
    }
    else
    {
      v7 = 596;
    }
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\unicpp\\sendto.cpp", v6);
LABEL_9:
    sub_18001D3AC((__int64 *)ppv);
    goto LABEL_10;
  }
  v5 = -2147467259;
  sub_18006CA9C((int)retaddr, 593, (int)"shell\\shell32\\unicpp\\sendto.cpp", -2147467259);
LABEL_10:
  std::stringbuf::~stringbuf(v11);
  return v5;
}
