/*
 * XREFs of sub_180086CA8 @ 0x180086CA8
 * Callers:
 *     sub_180086C80 @ 0x180086C80 (sub_180086C80.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180086E40 @ 0x180086E40 (sub_180086E40.c)
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180086CA8(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT v3; // ebx
  void *v4; // rcx
  HRESULT v5; // eax
  void ***v6; // rcx
  char *v7; // rax
  ITEMIDLIST *v8; // rcx
  ITEMIDLIST *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  char v12; // [rsp+28h] [rbp-58h] BYREF
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-50h] BYREF
  void **p_pidl; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  char v16; // [rsp+48h] [rbp-38h]
  _DWORD v17[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( !v2 )
    return 0LL;
  pidl = 0LL;
  p_pidl = (void **)&pidl;
  ppidl = 0LL;
  v16 = 1;
  v3 = SHGetIDListFromObject(v2, &ppidl);
  if ( v16 )
  {
    v4 = *p_pidl;
    *p_pidl = ppidl;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 >= 0 )
  {
    ppv = (void *)pidl;
    v12 = 0;
    p_pidl = &ppv;
    ppidl = (LPITEMIDLIST)&v12;
    sub_180086E40(&p_pidl);
    **(_BYTE **)(a1 + 8) = v12;
    if ( **(_BYTE **)(a1 + 8) )
    {
LABEL_15:
      v8 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v8 )
        CoTaskMemFree(v8);
      return 0LL;
    }
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_18006CA9C((int)retaddr, 62, (int)"Shell\\inc\\darkmodeutil.h", v5);
    }
    else
    {
      v17[0] = -121459909;
      v17[1] = 1104811964;
      v17[2] = -1657579369;
      v17[3] = -2010267779;
      v18 = xmmword_180609478;
      v3 = sub_180086FA0(ppv, &p_pidl);
      if ( v3 >= 0 )
      {
        v6 = (void ***)v17;
        while ( 1 )
        {
          v7 = (char *)((char *)p_pidl - (char *)*v6);
          if ( p_pidl == *v6 )
            v7 = (char *)((char *)ppidl - (char *)v6[1]);
          if ( !v7 )
            break;
          v6 += 2;
          if ( v6 == (void ***)&v19 )
            goto LABEL_14;
        }
        **(_BYTE **)(a1 + 8) = 1;
LABEL_14:
        sub_1800870B8(&ppv);
        goto LABEL_15;
      }
    }
    sub_1800870B8(&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v3;
}
