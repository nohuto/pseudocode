/*
 * XREFs of sub_18045C9BC @ 0x18045C9BC
 * Callers:
 *     sub_18045E2CC @ 0x18045E2CC (sub_18045E2CC.c)
 *     sub_18045FEB0 @ 0x18045FEB0 (sub_18045FEB0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18045C9BC(IUnknown *a1, IID *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  LPITEMIDLIST v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_18001DEC0((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(ppidl, &stru_1805F46A0, &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = sub_180086FA0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a2);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 745;
    }
    else
    {
      v6 = 744;
    }
    sub_18006CA9C((int)retaddr, v6, (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h", v5);
LABEL_9:
    sub_18001DEC0((__int64 *)&ppv);
    goto LABEL_10;
  }
  sub_18006CA9C((int)retaddr, 742, (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h", v3);
LABEL_10:
  v7 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v7);
  return v4;
}
