/*
 * XREFs of sub_1800B4BF0 @ 0x1800B4BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800088E0 @ 0x1800088E0 (sub_1800088E0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_4 @ 0x1800B4CEC (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_4.c)
 *     sub_1800B4DF4 @ 0x1800B4DF4 (sub_1800B4DF4.c)
 *     sub_1800B5004 @ 0x1800B5004 (sub_1800B5004.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180259EE4 @ 0x180259EE4 (sub_180259EE4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800B4BF0(_QWORD *a1, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v7)(_QWORD *, __int64 *); // rbx
  int v8; // eax
  const ITEMIDLIST **v9; // r14
  LPCITEMIDLIST *v10; // rbx
  LPCITEMIDLIST *v11; // r15
  LPCITEMIDLIST v12; // rdi
  const ITEMIDLIST **v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // r14
  unsigned __int64 v16; // rbx
  void *v17; // r15
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[40]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  sub_1800B5004(v28, "TaskbarLayoutInPlaceActivity");
  v28[0] = off_18059AB70;
  sub_1800B4DF4(v28, a2);
  pv = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v4 = sub_1800B5198(a2, &pv, &v21, &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1931, (int)"shell\\shell32\\pinnedlist.cpp", v4);
  }
  else if ( v21 )
  {
    v20 = 0LL;
    v7 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
    sub_18001D3AC(&v20);
    v8 = v7(a1, &v20);
    v5 = v8;
    if ( v8 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 1LL,
                 &pidl1) )
      {
        if ( (int)sub_180074ACC(pidl1, &v18) >= 0 )
        {
          if ( v18 )
          {
            v27 = 0LL;
            if ( v22 || v18 != 1 )
            {
              if ( (int)sub_180008930((__int64 *)&v27, (__int64)(a1 - 2)) >= 0 )
              {
                v9 = sub_1800091BC((int **)&v27, (__int64)pidl1, 0, 0LL);
                v10 = (LPCITEMIDLIST *)pv;
                v11 = (LPCITEMIDLIST *)((char *)pv + 8 * v24);
                while ( v10 != v11 )
                {
                  v12 = *v10;
                  if ( ILIsEqual(pidl1, *v10) )
                    goto LABEL_26;
                  v13 = sub_1800091BC((int **)&v27, (__int64)v12, 0, 0LL);
                  if ( v9 )
                  {
                    if ( v9 == v13 )
                      goto LABEL_26;
                  }
                  ++v10;
                }
              }
              else
              {
                sub_1801E13B8(retaddr, 1952LL, "shell\\shell32\\pinnedlist.cpp");
              }
              if ( (*(int (__fastcall **)(_QWORD *, LPCITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                     a1 + 1,
                     pidl1,
                     0LL,
                     12LL) < 0 )
                sub_1801E13B8(retaddr, 1982LL, "shell\\shell32\\pinnedlist.cpp");
            }
LABEL_26:
            sub_1800088E0((LPVOID *)&v27);
          }
        }
        else
        {
          sub_1801E13B8(retaddr, 1942LL, "shell\\shell32\\pinnedlist.cpp");
        }
        CoTaskMemFree((LPVOID)pidl1);
      }
      v14 = pv;
      v15 = 0LL;
      v16 = (unsigned __int64)(8 * v24 + 7) >> 3;
      if ( pv > (char *)pv + 8 * v24 )
        v16 = 0LL;
      if ( v16 )
      {
        do
        {
          v17 = (void *)*v14;
          if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD))(*a1 + 72LL))(a1, *v14) == 1
            && (*(int (__fastcall **)(_QWORD *, _QWORD, void *, __int64))(a1[1] + 128LL))(a1 + 1, 0LL, v17, 12LL) < 0 )
          {
            sub_1801E13B8(retaddr, 1993LL, "shell\\shell32\\pinnedlist.cpp");
          }
          CoTaskMemFree(v17);
          ++v14;
          ++v15;
        }
        while ( v15 != v16 );
      }
      sub_180259EE4(v28, 0LL);
      v5 = 0;
    }
    else
    {
      sub_18006CA9C((int)retaddr, 1936, (int)"shell\\shell32\\pinnedlist.cpp", v8);
    }
    sub_18001D3AC(&v20);
  }
  else
  {
    v5 = -2147019873;
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v24 = 0LL;
  v26 = 0LL;
  std::stringbuf::~stringbuf(v28);
  return v5;
}
