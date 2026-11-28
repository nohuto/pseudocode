/*
 * XREFs of sub_180471F10 @ 0x180471F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     sub_1800B5004 @ 0x1800B5004 (sub_1800B5004.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180259EE4 @ 0x180259EE4 (sub_180259EE4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_39 @ 0x180471D5C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_39.c)
 *     sub_180478310 @ 0x180478310 (sub_180478310.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180471F10(_QWORD *a1, unsigned int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD *, __int64 **); // rbx
  int v9; // eax
  __int64 v10; // rax
  bool v11; // bl
  void *v12; // rcx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  void *v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // rcx
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID *p_pv; // [rsp+38h] [rbp-C8h]
  void *v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27; // [rsp+48h] [rbp-B8h]
  LPVOID *v28; // [rsp+50h] [rbp-B0h]
  char v29; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v33; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  _QWORD v37[40]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+218h] [rbp+118h]

  sub_1800B5004((__int64)v37, (__int64)"TaskbarLayoutReorderActivity");
  v37[0] = off_1805CAAA8;
  sub_180478310(v37, a2);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v6 = sub_1800B5198(a2, &v33, &v32, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 2074, (int)"shell\\shell32\\pinnedlist.cpp", v6);
    goto LABEL_35;
  }
  v28 = &v33;
  v29 = 1;
  if ( v32 )
  {
    v31 = 0LL;
    pv = 0LL;
    v8 = *(__int64 (__fastcall **)(_QWORD *, __int64 **))(*a1 + 24LL);
    sub_18001D3AC((__int64 *)&v31);
    v9 = v8(a1, &v31);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 2088, (int)"shell\\shell32\\pinnedlist.cpp", v9);
LABEL_29:
      v20 = pv;
      pv = 0LL;
      if ( v20 )
        CoTaskMemFree(v20);
      sub_18001D3AC((__int64 *)&v31);
      goto LABEL_32;
    }
    while ( 1 )
    {
      v10 = *v31;
      p_pv = &pv;
      v26 = 0LL;
      v27 = 1;
      v11 = (*(unsigned int (__fastcall **)(__int64 *, __int64, void **))(v10 + 24))(v31, 1LL, &v26) == 0;
      if ( v27 )
      {
        v12 = *p_pv;
        *p_pv = v26;
        if ( v12 )
          CoTaskMemFree(v12);
      }
      if ( !v11 )
      {
        if ( !a3 || (v15 = (int)v34 - 1, (int)v34 - 1 < 0) )
        {
LABEL_28:
          sub_180259EE4((__int64)v37, 0);
          v7 = 0;
          goto LABEL_29;
        }
        while ( 2 )
        {
          v16 = *((_QWORD *)v33 + v15);
          if ( (*(unsigned int (__fastcall **)(_QWORD *, __int64))(*a1 + 72LL))(a1, v16) )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1[1] + 128LL))(
                    a1 + 1,
                    0LL,
                    v16,
                    14LL);
            v18 = (int)retaddr;
            if ( v17 < 0 )
            {
              v19 = 2111;
              goto LABEL_26;
            }
            v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(a1[1] + 128LL))(a1 + 1, v16, 1LL);
            v18 = (int)retaddr;
            if ( v17 < 0 )
            {
              v19 = 2113;
LABEL_26:
              sub_1801E13B8(v18, v19, (int)"shell\\shell32\\pinnedlist.cpp", v17);
            }
          }
          if ( --v15 < 0 )
            goto LABEL_28;
          continue;
        }
      }
      v13 = sub_180074ACC((const ITEMIDLIST *)pv, &v24);
      if ( v13 < 0 )
        break;
      if ( v24 && (v24 != 1 || !a2) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD *, LPVOID, _QWORD, __int64))(a1[1] + 128LL))(a1 + 1, pv, 0LL, 14LL);
        if ( v13 < 0 )
        {
          v14 = 2099;
LABEL_18:
          sub_1801E13B8((int)retaddr, v14, (int)"shell\\shell32\\pinnedlist.cpp", v13);
        }
      }
    }
    v14 = 2094;
    goto LABEL_18;
  }
  v7 = -2147019873;
LABEL_32:
  v21 = 0;
  if ( v34 )
  {
    v22 = 0LL;
    do
    {
      CoTaskMemFree(*((LPVOID *)v33 + v22));
      v22 = ++v21;
    }
    while ( v21 < v34 );
  }
LABEL_35:
  if ( v33 )
  {
    CoTaskMemFree(v33);
    v33 = 0LL;
  }
  v34 = 0LL;
  v36 = 0LL;
  std::stringbuf::~stringbuf(v37);
  return v7;
}
