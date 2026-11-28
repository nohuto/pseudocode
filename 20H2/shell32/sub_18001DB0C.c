/*
 * XREFs of sub_18001DB0C @ 0x18001DB0C
 * Callers:
 *     sub_18001D9F4 @ 0x18001D9F4 (sub_18001D9F4.c)
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 *     sub_1804C914C @ 0x1804C914C (sub_1804C914C.c)
 *     sub_18050F278 @ 0x18050F278 (sub_18050F278.c)
 * Callees:
 *     sub_18001DC10 @ 0x18001DC10 (sub_18001DC10.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050EEBC @ 0x18050EEBC (sub_18050EEBC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18001DB0C(ITEMIDLIST *pidl, _QWORD *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  LPVOID v9; // rbx
  __int64 v11; // rdx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v15[1] = -2LL;
  *a2 = 0LL;
  pv = 0LL;
  v6 = sub_1800D0680(pidl);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C(retaddr, 200LL, "onecoreuap\\shell\\lib\\idllib.cpp", (unsigned int)v6);
    goto LABEL_10;
  }
  ppv = 0LL;
  sub_18001DEC0(&ppv);
  v8 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
  v7 = v8;
  if ( v8 < 0 )
  {
    v11 = 203LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v14);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( (v14 & 0x20000000) != 0 || a3 && ((v14 & 0x10000) != 0 || (unsigned __int8)sub_18050EEBC(ppv)) )
      {
        v15[0] = 0LL;
        if ( (int)sub_18001DC10(ppv, v15) >= 0 )
        {
          v9 = (LPVOID)v15[0];
          v15[0] = 0LL;
          CoTaskMemFree(pv);
        }
        else
        {
          v9 = pv;
        }
        sub_18011D8E0(v15);
      }
      else
      {
        v9 = pv;
      }
      pv = 0LL;
      *a2 = v9;
      v7 = 0;
      goto LABEL_9;
    }
    v11 = 213LL;
  }
  sub_18006CA9C(retaddr, v11, "onecoreuap\\shell\\lib\\idllib.cpp", (unsigned int)v8);
LABEL_9:
  sub_18001DEC0(&ppv);
LABEL_10:
  sub_18011D8E0(&pv);
  return v7;
}
