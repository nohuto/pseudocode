/*
 * XREFs of sub_18002BAB4 @ 0x18002BAB4
 * Callers:
 *     sub_18002B980 @ 0x18002B980 (sub_18002B980.c)
 *     sub_1802EF6E0 @ 0x1802EF6E0 (sub_1802EF6E0.c)
 * Callees:
 *     sub_180010FCC @ 0x180010FCC (sub_180010FCC.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_18002BDD0 @ 0x18002BDD0 (sub_18002BDD0.c)
 *     sub_18002C3AC @ 0x18002C3AC (sub_18002C3AC.c)
 *     sub_18002C45C @ 0x18002C45C (sub_18002C45C.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EFEB4 @ 0x1802EFEB4 (sub_1802EFEB4.c)
 *     sub_1802F0050 @ 0x1802F0050 (sub_1802F0050.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_18002BAB4(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  HRESULT v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  HRESULT v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, const IID *, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20[3]; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-41h] BYREF
  __int64 v22; // [rsp+58h] [rbp-39h] BYREF
  __int64 v23; // [rsp+60h] [rbp-31h] BYREF
  void *ppvObj; // [rsp+68h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-21h] BYREF
  __int64 v26; // [rsp+78h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-11h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v29[3]; // [rsp+B0h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v23 = 0LL;
  if ( (int)sub_18002BDD0(a1, &v23) < 0 )
  {
    v2 = 0;
    goto LABEL_3;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(v23, &unk_180602528, &propvarIn) < 0 )
  {
    v2 = 0;
    goto LABEL_24;
  }
  v5 = PropVariantToUInt32(&propvarIn, (ULONG *)(a1 + 392));
  v2 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C(retaddr, 3131LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v5);
    goto LABEL_24;
  }
  v26 = 0LL;
  sub_18001D3AC(&v26);
  v7 = sub_180010FCC(v6, v23, &v26, &v21);
  v2 = v7;
  if ( v7 < 0 )
  {
    v17 = 3136LL;
LABEL_32:
    sub_18006CA9C(retaddr, v17, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v7);
    goto LABEL_23;
  }
  v7 = sub_18002C45C(a1, v21);
  v2 = v7;
  if ( v7 < 0 )
  {
    v17 = 3137LL;
    goto LABEL_32;
  }
  ppvObj = 0LL;
  sub_18001DEC0((__int64 *)&ppvObj);
  v8 = SHGetImageList(-1, &stru_1805F3BD0, &ppvObj);
  v2 = v8;
  if ( v8 < 0 )
  {
    v18 = 3141LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
           ppvObj,
           *(unsigned int *)(a1 + 380),
           *(unsigned int *)(a1 + 384));
    v2 = v8;
    if ( v8 >= 0 )
    {
      memset(v20, 0, sizeof(v20));
      v9 = 0;
      if ( v21 )
      {
        while ( 1 )
        {
          v22 = 0LL;
          v10 = v26;
          v11 = *(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v26 + 32LL);
          sub_18001D3AC(&v22);
          v12 = v11(v10, v9, &stru_1805F6C38, &v22);
          v2 = v12;
          if ( v12 < 0 )
            break;
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v22 + 24LL))(v22, v29);
          memset(&pvar, 0, sizeof(pvar));
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(v23, v29, &pvar);
          v2 = v13;
          if ( v13 < 0 )
          {
            sub_18006CA9C(retaddr, 3155LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v13);
            goto LABEL_42;
          }
          if ( pvar.vt )
            goto LABEL_25;
          v14 = v29[0] - 0x43EB2EE40E6B2B12LL;
          if ( v29[0] == 0x43EB2EE40E6B2B12LL )
            v14 = v29[1] - 0x6F3E74FEED7C9DBALL;
          if ( !v14 )
          {
LABEL_25:
            pv = 0LL;
            CoTaskMemFree(0LL);
            v15 = sub_18002C3AC(a1, v22, (unsigned int)&pvar, (unsigned int)v20, (__int64)&pv);
            v2 = v15;
            if ( v15 < 0 )
            {
              v19 = 3162LL;
LABEL_40:
              sub_18006CA9C(retaddr, v19, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v15);
              CoTaskMemFree(pv);
LABEL_42:
              PropVariantClear(&pvar);
              goto LABEL_44;
            }
            v16 = pv;
            if ( pv )
            {
              v15 = sub_1802EFEB4(a1, ppvObj, pv);
              v2 = v15;
              if ( v15 < 0 )
              {
                v19 = 3165LL;
                goto LABEL_40;
              }
              sub_1802F0050(a1, v22, v23);
              v16 = pv;
            }
            CoTaskMemFree(v16);
          }
          PropVariantClear(&pvar);
          sub_18001D3AC(&v22);
          if ( ++v9 >= v21 )
            goto LABEL_20;
        }
        sub_18006CA9C(retaddr, 3150LL, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v12);
LABEL_44:
        sub_18001D3AC(&v22);
      }
      else
      {
LABEL_20:
        CoTaskMemFree(*(LPVOID *)(a1 + 360));
        sub_180025E54(v20, (_QWORD *)(a1 + 360));
        v2 = 0;
      }
      sub_1800B14A0(v20);
      goto LABEL_22;
    }
    v18 = 3143LL;
  }
  sub_18006CA9C(retaddr, v18, "shell\\shell32\\docpropcontrols.cpp", (unsigned int)v8);
LABEL_22:
  sub_18001DEC0((__int64 *)&ppvObj);
LABEL_23:
  sub_18001D3AC(&v26);
LABEL_24:
  PropVariantClear(&propvarIn);
LABEL_3:
  v3 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
