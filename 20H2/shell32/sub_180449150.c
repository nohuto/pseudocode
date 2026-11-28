/*
 * XREFs of sub_180449150 @ 0x180449150
 * Callers:
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180212368 @ 0x180212368 (sub_180212368.c)
 *     sub_180214830 @ 0x180214830 (sub_180214830.c)
 *     sub_1803FBFB8 @ 0x1803FBFB8 (sub_1803FBFB8.c)
 *     sub_180446F58 @ 0x180446F58 (sub_180446F58.c)
 *     sub_180448EA0 @ 0x180448EA0 (sub_180448EA0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180449150(__int64 a1, char a2, _BYTE *a3)
{
  int v6; // ebx
  const WCHAR *v7; // rdx
  char v8; // si
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  int v14; // eax
  PWSTR v15; // rax
  _BYTE v17[16]; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-19h]
  __int64 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+68h] [rbp+Fh]
  __int64 v23; // [rsp+70h] [rbp+17h]
  __int64 v24; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0;
  v6 = sub_180448EA0(a1);
  if ( v6 >= 0 )
  {
    sub_180212368(*(void **)(a1 + 808), *(_QWORD *)(a1 + 184), &v19);
    if ( (_DWORD)v19 )
    {
      *a3 = 1;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 808) + 32LL))(
              *(_QWORD *)(a1 + 808),
              *(_QWORD *)(a1 + 184),
              v17) )
      {
        ppszPathOut = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v7 = *(const WCHAR **)(a1 + 240);
        if ( !v7 )
        {
          sub_18010D244((__int64)&ppszPathOut);
          v22 = -1LL;
          v23 = -1LL;
          v6 = PathAllocCombine(*(PCWSTR *)(a1 + 232), (PCWSTR)(a1 + 264), 1u, &ppszPathOut);
          if ( v6 < 0 )
          {
LABEL_27:
            sub_180214830((__int64)v17);
            sub_18010D244((__int64)&ppszPathOut);
            return (unsigned int)v6;
          }
          v7 = ppszPathOut;
        }
        if ( (unsigned int)SHELL32_850((WCHAR *)lpString2, v7) == 2 )
        {
          if ( !*(_QWORD *)(a1 + 240) )
          {
            *(_DWORD *)(a1 + 788) = 0;
            v15 = ppszPathOut;
            ppszPathOut = 0LL;
            v23 = 0LL;
            v22 = 0LL;
            *(_QWORD *)(a1 + 240) = v15;
          }
        }
        else
        {
          v8 = 0;
          v20 = 0LL;
          sub_18001DEC0(&v20);
          v6 = FECommon_CSyncRootManager_CreateInstance(&stru_1805FEA30, &v20);
          if ( v6 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, LPCWCH, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   lpString2,
                   0LL,
                   0LL,
                   0LL);
            v6 = v9;
            if ( v9 < 0 )
            {
              if ( (unsigned int)sub_1803FBFB8(v9) )
                v6 = 0;
            }
            else
            {
              v8 = 1;
            }
            if ( v6 >= 0 && (v8 || (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(a1 + 208) )
              {
                v6 = -2144927677;
              }
              else if ( (*(_BYTE *)(a1 + 192) & 0x10) != 0 )
              {
                v19 = 0LL;
                sub_18001D3AC(&v19);
                v6 = sub_180446F58(a1, v10, v11, &v19);
                if ( v6 >= 0 )
                {
                  v24 = 0LL;
                  v12 = v19;
                  v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 24LL);
                  sub_18001DEC0(&v24);
                  v14 = v13(v12, 1LL, &v24);
                  if ( !v14 )
                    v14 = -2144927677;
                  v6 = v14;
                  sub_18001DEC0(&v24);
                }
                sub_18001D3AC(&v19);
              }
            }
          }
          sub_18001DEC0(&v20);
        }
        goto LABEL_27;
      }
    }
  }
  return (unsigned int)v6;
}
