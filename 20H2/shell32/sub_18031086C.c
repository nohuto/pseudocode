/*
 * XREFs of sub_18031086C @ 0x18031086C
 * Callers:
 *     sub_180319C28 @ 0x180319C28 (sub_180319C28.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180301194 @ 0x180301194 (sub_180301194.c)
 *     sub_180304EB8 @ 0x180304EB8 (sub_180304EB8.c)
 *     sub_1803111C4 @ 0x1803111C4 (sub_1803111C4.c)
 *     sub_180315990 @ 0x180315990 (sub_180315990.c)
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 *     sub_18046A50C @ 0x18046A50C (sub_18046A50C.c)
 *     sub_18050DFA4 @ 0x18050DFA4 (sub_18050DFA4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18031086C(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _QWORD **a5,
        __int64 a6,
        __int64 a7)
{
  __int64 (__fastcall *v10)(_QWORD **, void *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // r9d
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  int v20; // eax
  int v21; // edx
  int v23; // [rsp+30h] [rbp-50h]
  _BYTE v24[8]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  int v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v29 = 0LL;
  v10 = (__int64 (__fastcall *)(_QWORD **, void *, __int64 *))**a5;
  sub_18001D3AC(&v29);
  v11 = v10(a5, &unk_18060F4E0, &v29);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD **, int *))(*a5)[3])(a5, &v28);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2041;
      goto LABEL_12;
    }
    if ( (v28 & 0xC00) != 0 )
    {
      v11 = sub_180304EB8(a1, v14, v16, a4, (__int64)a5, a6, v23, v28);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2044;
        goto LABEL_12;
      }
LABEL_23:
      v12 = 0;
      goto LABEL_24;
    }
    v11 = sub_18050DFA4(v15, (unsigned int)L"idConflictInterrupt", (_DWORD)a1, v17, 0LL, (__int64)v24);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2050;
      goto LABEL_12;
    }
    v18 = StrToID(L"eltInterruptTileHeader");
    Descendent = DirectUI::Element::FindDescendent(a1, v18);
    *((_QWORD *)a1 + 36) = sub_180301194((__int64)Descendent);
    v25 = 0;
    v11 = ((__int64 (__fastcall *)(_QWORD **, unsigned int *))(*a5)[8])(a5, &v25);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2054;
      goto LABEL_12;
    }
    v27 = 0LL;
    v26 = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a6 + 32LL))(a6, &v27, &v26);
    v12 = v20;
    if ( v20 >= 0 )
    {
      v20 = sub_18046633C(*((_QWORD *)a1 + 36), a3, v27, v26, a7 + 248);
      v12 = v20;
      if ( v20 >= 0 )
      {
        v20 = sub_180315990(a1, a5, v25);
        v12 = v20;
        if ( v20 >= 0 )
        {
          v20 = sub_1803111C4(a1, a4, a5, a6);
          v12 = v20;
          if ( v20 >= 0 )
          {
            sub_18046A50C((char *)a1 + 200, v25);
            sub_180005630(&v26);
            sub_180005630(&v27);
            goto LABEL_23;
          }
          v21 = 2060;
        }
        else
        {
          v21 = 2059;
        }
      }
      else
      {
        v21 = 2058;
      }
    }
    else
    {
      v21 = 2057;
    }
    sub_18006CA9C((int)retaddr, v21, (int)"shell\\shell32\\operationstatusmgr.cpp", v20);
    sub_180005630(&v26);
    sub_180005630(&v27);
    goto LABEL_24;
  }
  v13 = 2039;
LABEL_12:
  sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\operationstatusmgr.cpp", v11);
LABEL_24:
  sub_18001D3AC(&v29);
  return v12;
}
