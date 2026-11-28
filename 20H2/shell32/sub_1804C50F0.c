/*
 * XREFs of sub_1804C50F0 @ 0x1804C50F0
 * Callers:
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1804C4218 @ 0x1804C4218 (sub_1804C4218.c)
 *     sub_1804C6884 @ 0x1804C6884 (sub_1804C6884.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C50F0(LPVOID *ppv)
{
  __int64 *v2; // r14
  HRESULT Instance; // ebx
  int v5; // edx
  __int64 result; // rax
  HRESULT v7; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, void *, LPVOID *); // rbx
  LPVOID *v10; // r15
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, void *, __int64 *); // rbx
  __int64 v13; // rdx
  __int64 *v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ecx
  const wchar_t *v21; // r8
  int v22; // ecx
  int v23; // ecx
  const wchar_t *v24; // rdx
  PWSTR ppszPathOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h]
  __int64 v27; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (__int64 *)(ppv + 1);
  if ( ppv[1] )
    return 0LL;
  if ( !*((_BYTE *)ppv + 45) && !*((_BYTE *)ppv + 46) )
  {
    sub_1801B9FAC((int)retaddr, 142, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h");
    __debugbreak();
  }
  sub_18001D3AC((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_180641E68, 0LL, 1u, &stru_180641E78, ppv);
  if ( Instance < 0 )
  {
    v5 = 144;
LABEL_10:
    sub_18006CA9C((int)retaddr, v5, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", Instance);
    return (unsigned int)Instance;
  }
  if ( !*((_BYTE *)ppv + 45) )
  {
    ppszPathOut = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    sub_18010D244((__int64)&ppszPathOut);
    v26 = -1LL;
    v27 = -1LL;
    v7 = PathAllocCombine((PCWSTR)ppv[9], L"resources.pri", 0, &ppszPathOut);
    Instance = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 153, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h", v7);
      sub_18010D244((__int64)&ppszPathOut);
      return (unsigned int)Instance;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(*(_QWORD *)*ppv + 48LL))(*ppv, ppszPathOut);
    if ( Instance < 0 )
    {
      sub_18010D244((__int64)&ppszPathOut);
      return (unsigned int)Instance;
    }
    sub_18010D244((__int64)&ppszPathOut);
    goto LABEL_20;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*ppv + 40LL))(*ppv, ppv[6]);
  if ( (int)result >= 0 )
  {
LABEL_20:
    v8 = (__int64)*ppv;
    v9 = *(__int64 (__fastcall **)(__int64, void *, LPVOID *))(*(_QWORD *)*ppv + 72LL);
    v10 = ppv + 2;
    sub_18001D3AC((__int64 *)ppv + 2);
    Instance = v9(v8, &unk_180648FD8, ppv + 2);
    if ( Instance < 0 )
    {
      v5 = 156;
      goto LABEL_10;
    }
    v11 = (__int64)*ppv;
    v12 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)*ppv + 56LL);
    sub_18001D3AC(v2);
    Instance = v12(v11, &unk_180641E58, v2);
    if ( Instance < 0 )
    {
      v5 = 157;
      goto LABEL_10;
    }
    if ( *((_WORD *)ppv + 21) )
    {
      v14 = (__int64 *)ppv[2];
      v15 = *v14;
      if ( *((_BYTE *)ppv + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(v15 + 112))(ppv[2], *((unsigned __int16 *)ppv + 20));
        if ( Instance < 0 )
        {
          v5 = 163;
          goto LABEL_10;
        }
      }
      else
      {
        v16 = sub_1804C6884(*((unsigned int *)ppv + 6), v13, v14, v15);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v17 + 120))(v18, v16);
        if ( Instance < 0 )
        {
          v5 = 167;
          goto LABEL_10;
        }
      }
    }
    if ( *((_BYTE *)ppv + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)*v10 + 128LL))(*v10, *((unsigned int *)ppv + 7));
      if ( Instance < 0 )
      {
        v5 = 173;
        goto LABEL_10;
      }
    }
    v19 = *((_DWORD *)ppv + 8);
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 != 1 )
        {
          sub_1804C4218(
            (int)retaddr,
            189,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            -2147418113);
          __debugbreak();
        }
        v21 = L"light";
      }
      else
      {
        v21 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const wchar_t *))(*(_QWORD *)*v10 + 144LL))(
                   *v10,
                   L"Theme",
                   v21);
      if ( Instance < 0 )
      {
        v5 = 194;
        goto LABEL_10;
      }
    }
    v22 = *((_DWORD *)ppv + 9);
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          sub_1804C4218(
            (int)retaddr,
            211,
            (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            -2147418113);
          __debugbreak();
        }
        v24 = L"lightunplated";
      }
      else
      {
        v24 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)*v10 + 136LL))(*v10, v24);
      if ( Instance < 0 )
      {
        v5 = 216;
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  return result;
}
