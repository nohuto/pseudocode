/*
 * XREFs of sub_18028DD20 @ 0x18028DD20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18007CA18 @ 0x18007CA18 (sub_18007CA18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022B368 @ 0x18022B368 (sub_18022B368.c)
 *     sub_18028CC04 @ 0x18028CC04 (sub_18028CC04.c)
 *     sub_18028E3FC @ 0x18028E3FC (sub_18028E3FC.c)
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 *     sub_1802BA748 @ 0x1802BA748 (sub_1802BA748.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18028DD20(__int64 a1, unsigned int a2, void *a3, __int64 *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int128 *v12; // rcx
  int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  LPVOID v17; // rcx
  const WCHAR *v18; // rcx
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v21[2])(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  _BYTE v22[16]; // [rsp+48h] [rbp-11h] BYREF
  int v23; // [rsp+58h] [rbp-1h]
  int v24; // [rsp+5Ch] [rbp+3h]

  *a4 = 0LL;
  if ( a2 > 5 )
  {
    if ( a2 == 6 )
    {
      if ( !*(_BYTE *)(a1 + 104) )
      {
        v10 = *(_DWORD *)(a1 + 108);
        v11 = *(_QWORD *)(a1 + 80);
        v12 = &xmmword_1805F5448;
        return (unsigned int)sub_18007CA18(v12, v11, v10, (__int64)a3, a4);
      }
    }
    else if ( a2 <= 0xA )
    {
      v18 = *(const WCHAR **)(a1 + 88);
      if ( v18 && *v18 )
      {
        v13 = sub_18022B368(v18, a2 - 7LL, (char **)&pv);
        if ( v13 >= 0 )
        {
          v13 = sub_18007CA18(&xmmword_1806108B8, (__int64)pv, *(_DWORD *)(a1 + 108), (__int64)a3, a4);
          CoTaskMemFree(pv);
        }
        return (unsigned int)v13;
      }
    }
    else if ( a2 == 11 )
    {
      if ( (*(_BYTE *)(a1 + 96) & 2) == 0 && !*(_BYTE *)(a1 + 104) )
      {
        v10 = *(_DWORD *)(a1 + 108);
        v11 = *(_QWORD *)(a1 + 80);
        v12 = &xmmword_180610898;
        return (unsigned int)sub_18007CA18(v12, v11, v10, (__int64)a3, a4);
      }
    }
    else
    {
      if ( a2 != 12 )
        return (unsigned int)-2147316575;
      if ( (*(_BYTE *)(a1 + 96) & 8) != 0 )
      {
        v21[0] = 0LL;
        sub_18001DEC0((__int64 *)v21);
        v13 = sub_18007CA18(
                &xmmword_1805F5438,
                (__int64)L"AllSyncRootObjects",
                *(_DWORD *)(a1 + 108),
                (__int64)&xmmword_1805F52E0,
                v21);
        if ( v13 >= 0 )
        {
          pv = 0LL;
          v13 = sub_18028CC04(v21, (__int64 *)&pv);
          if ( v13 >= 0 )
          {
            v13 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)pv + 32LL))(pv, a1 + 112);
            if ( v13 >= 0 )
              v13 = (**v21[0])(v21[0], a3, a4);
          }
          v17 = pv;
          if ( pv )
          {
            pv = 0LL;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        sub_18001DEC0((__int64 *)v21);
        return (unsigned int)v13;
      }
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 == 5 )
  {
    if ( !(unsigned int)SHCORE_192(1LL) )
    {
      v13 = sub_18007CA18(
              &xmmword_1805F5290,
              (__int64)L"AllFilesystemObjects",
              *(_DWORD *)(a1 + 108),
              (__int64)&xmmword_1805F52E0,
              &pv);
      if ( v13 >= 0 )
      {
        v13 = (**(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))pv)(pv, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      return (unsigned int)v13;
    }
    return (unsigned int)-2147023741;
  }
  if ( a2 )
  {
    v7 = a2 - 1;
    if ( !v7 )
    {
      v10 = *(_DWORD *)(a1 + 108);
      v11 = *(_QWORD *)(a1 + 80);
      v12 = &xmmword_1805F5428;
      return (unsigned int)sub_18007CA18(v12, v11, v10, (__int64)a3, a4);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v10 = *(_DWORD *)(a1 + 108);
      v11 = *(_QWORD *)(a1 + 80);
      v12 = &xmmword_1805F9AB8;
      return (unsigned int)sub_18007CA18(v12, v11, v10, (__int64)a3, a4);
    }
    v9 = v8 - 1;
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 == 1 )
      {
        v10 = *(_DWORD *)(a1 + 108);
        v11 = *(_QWORD *)(a1 + 80);
        v12 = &xmmword_1805F5620;
        return (unsigned int)sub_18007CA18(v12, v11, v10, (__int64)a3, a4);
      }
      return (unsigned int)-2147316575;
    }
    pv = 0LL;
    v13 = sub_18028E3FC(a1, v9, a3, &pv);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)pv + 40LL))(
              pv,
              4653059LL,
              0LL,
              v21);
      if ( v13 >= 0 )
      {
        sub_1802BA2EC(v14, v21, v22);
        v15 = v23 & 2;
        v16 = 0LL;
        if ( v23 )
        {
          if ( (v23 & 1) != 0 )
          {
            v16 = v24 & 0x20000000;
            if ( (v24 & 0x20000000) != 0 )
              v15 = 0;
          }
          if ( v15 )
            LODWORD(v16) = sub_1802BA748(v16, v22, (unsigned int)v16);
        }
        if ( (v16 & 0x20000000) != 0 )
          v13 = sub_18007CA18(&xmmword_1806108C8, (__int64)L"Folder", *(_DWORD *)(a1 + 108), (__int64)a3, a4);
        else
          v13 = -2147023741;
      }
    }
    sub_180005630((__int64 *)&pv);
  }
  else
  {
    v13 = sub_18007CA18(&qword_1805F52A0, *(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 108), (__int64)a3, a4);
    if ( v13 >= 0 )
      *(_BYTE *)(a1 + 104) = 1;
  }
  return (unsigned int)v13;
}
