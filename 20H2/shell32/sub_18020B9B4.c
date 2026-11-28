/*
 * XREFs of sub_18020B9B4 @ 0x18020B9B4
 * Callers:
 *     sub_18045EED0 @ 0x18045EED0 (sub_18045EED0.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C4094 @ 0x1800C4094 (sub_1800C4094.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020BFA0 @ 0x18020BFA0 (sub_18020BFA0.c)
 *     sub_18020E934 @ 0x18020E934 (sub_18020E934.c)
 */

// Hidden C++ exception states: #wind=5
__int128 *__fastcall sub_18020B9B4(__int128 *a1, __int64 a2, __int64 *a3, IUnknown *a4)
{
  __int128 *v6; // r12
  int v7; // esi
  char v8; // r14
  __int64 *v9; // rcx
  __int128 v10; // xmm6
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // r12
  __int64 v14; // rax
  unsigned __int16 *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rcx
  _DWORD *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  PWSTR *v24; // rdx
  __int128 *v25; // rax
  LPITEMIDLIST v26; // rcx
  __int64 v29; // [rsp+50h] [rbp-21h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-19h] BYREF
  PWSTR ppszName[2]; // [rsp+60h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1h]

  v29 = a2;
  v6 = a1;
  v7 = 0;
  v8 = 0;
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a4, &ppidl) >= 0 )
  {
    ppszName[0] = 0LL;
    ppszName[1] = 0LL;
    v32 = 0LL;
    sub_1800B14A0((__int64)ppszName);
    ppszName[1] = (PWSTR)-1LL;
    v32 = -1LL;
    if ( SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, ppszName) >= 0 )
      v8 = sub_18020E934(ppszName[0]);
    sub_1800B14A0((__int64)ppszName);
  }
  v9 = &qword_18064F180;
  if ( !v8 )
    v9 = (__int64 *)&xmmword_1805F61F0;
  v10 = *(_OWORD *)v9;
  if ( *a3 )
    v11 = *(_DWORD *)*a3;
  else
    v11 = 0;
  if ( v11 > 0 )
  {
    if ( (unsigned int)sub_1800C4094() )
    {
      v10 = xmmword_1805FE938;
    }
    else
    {
      *(_OWORD *)ppszName = 0LL;
      v12 = 0;
      v13 = v29;
      do
      {
        if ( v12 >= 0x64 )
          break;
        v14 = sub_1800A0920(*a3, v7);
        v29 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, IUnknown *, _QWORD, const IID *, __int64 *))(*(_QWORD *)v13 + 64LL))(
               v13,
               v14,
               a4,
               0LL,
               &stru_1805FB728,
               &v29) >= 0 )
        {
          v15 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
          if ( !(unsigned int)sub_1800A9940((IShellFolder *)a4, v15, v16, 0x20000000) )
          {
            v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
            v18 = sub_18020BFA0(a4, v17);
            v19 = 0;
            v20 = 0LL;
            v21 = &unk_1805D3690;
            while ( *v21 != v18 )
            {
              ++v19;
              ++v20;
              v21 += 6;
              if ( v19 >= 4 )
                goto LABEL_22;
            }
            ++*((_DWORD *)ppszName + v20);
          }
LABEL_22:
          ++v12;
        }
        sub_1800E2310(&v29);
        ++v7;
      }
      while ( v7 < v11 );
      v6 = a1;
      if ( v12 )
      {
        v22 = MulDiv(v12, 3, 5);
        v23 = 0;
        v24 = ppszName;
        while ( *(_DWORD *)v24 < v22 )
        {
          ++v23;
          v24 = (PWSTR *)((char *)v24 + 4);
          if ( v23 >= 4 )
            goto LABEL_33;
        }
        if ( v8 )
          v25 = (__int128 *)*((_QWORD *)&unk_1805D3690 + 3 * (int)v23 + 2);
        else
          v25 = (__int128 *)*((_QWORD *)&unk_1805D3690 + 3 * (int)v23 + 1);
        v10 = *v25;
      }
    }
  }
LABEL_33:
  *v6 = v10;
  v26 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v26);
  return v6;
}
