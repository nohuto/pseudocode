/*
 * XREFs of sub_1804496B4 @ 0x1804496B4
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180284350 @ 0x180284350 (sub_180284350.c)
 *     sub_1803FBFB8 @ 0x1803FBFB8 (sub_1803FBFB8.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1804496B4(__int64 a1, int *a2)
{
  int v4; // esi
  int v5; // r15d
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *, const WCHAR **, int *); // r15
  PWSTR v8; // r12
  HRESULT v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PWSTR, __int64 *, const WCHAR **, int *); // r14
  __int64 v12; // r8
  const WCHAR *v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h] BYREF
  int v20; // [rsp+40h] [rbp-39h] BYREF
  int v21; // [rsp+44h] [rbp-35h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h] BYREF
  const WCHAR *v23; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h]
  __int64 v25; // [rsp+60h] [rbp-19h]
  const WCHAR *v26; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h]
  __int64 v28; // [rsp+78h] [rbp-1h]
  PWSTR ppszPathOut; // [rsp+80h] [rbp+7h] BYREF
  __int64 v30; // [rsp+88h] [rbp+Fh]
  __int64 v31; // [rsp+90h] [rbp+17h]

  *a2 = 0;
  v22 = 0LL;
  sub_18001DEC0(&v22);
  v4 = FECommon_CSyncRootManager_CreateInstance(&stru_1805FEA30, &v22);
  if ( v4 >= 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v19 = 0LL;
    v20 = 0;
    if ( *(_QWORD *)(a1 + 184) )
    {
      v6 = v22;
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, const WCHAR **, int *))(*(_QWORD *)v22 + 32LL);
      sub_1800B14A0((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      v5 = v7(v6, *(_QWORD *)(a1 + 184), &v19, &v23, &v20);
      if ( v5 >= 0 )
        *a2 |= 1u;
    }
    else
    {
      v5 = -2147023728;
    }
    ppszPathOut = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v8 = *(PWSTR *)(a1 + 240);
    v9 = 0;
    if ( !v8 )
    {
      sub_18010D244((__int64)&ppszPathOut);
      v30 = -1LL;
      v31 = -1LL;
      v9 = PathAllocCombine(*(PCWSTR *)(a1 + 232), (PCWSTR)(a1 + 264), 1u, &ppszPathOut);
      v8 = ppszPathOut;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v18 = 0LL;
    v21 = 0;
    if ( v9 >= 0 )
    {
      v10 = v22;
      v11 = *(__int64 (__fastcall **)(__int64, PWSTR, __int64 *, const WCHAR **, int *))(*(_QWORD *)v22 + 32LL);
      sub_1800B14A0((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      v9 = v11(v10, v8, &v18, &v26, &v21);
      if ( v9 >= 0 )
        *a2 |= 2u;
    }
    if ( v5 >= 0 && v9 >= 0 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v18) )
    {
      v12 = v24;
      if ( v24 == -1 )
      {
        if ( v23 )
        {
          do
            ++v12;
          while ( v23[v12] );
        }
        else
        {
          LODWORD(v12) = 0;
        }
      }
      v13 = &pszStart;
      if ( v23 )
        v13 = v23;
      if ( sub_180284350(&v26, v13, v12) == 2 )
      {
        v14 = *a2 | 4;
        *a2 = v14;
        if ( (v20 & 1) == 0 && (v21 & 1) != 0 )
          *a2 = v14 | 8;
      }
    }
    if ( (unsigned int)sub_1803FBFB8(v5) )
    {
      if ( !(unsigned int)sub_1803FBFB8(v9) )
        v4 = v9;
    }
    else
    {
      v4 = v5;
    }
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    sub_1800B14A0((__int64)&v26);
    sub_18010D244((__int64)&ppszPathOut);
    v16 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    sub_1800B14A0((__int64)&v23);
  }
  sub_18001DEC0(&v22);
  return (unsigned int)v4;
}
