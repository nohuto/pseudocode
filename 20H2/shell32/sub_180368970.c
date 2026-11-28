/*
 * XREFs of sub_180368970 @ 0x180368970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180043494 @ 0x180043494 (sub_180043494.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800B3150 @ 0x1800B3150 (sub_1800B3150.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340E74 @ 0x180340E74 (sub_180340E74.c)
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 *     sub_180367454 @ 0x180367454 (sub_180367454.c)
 *     sub_18036A358 @ 0x18036A358 (sub_18036A358.c)
 */

__int64 __fastcall sub_180368970(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, _DWORD *a5, LPITEMIDLIST *a6, int *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // r8
  WCHAR *v16; // r14
  int v17; // eax
  int v18; // r8d
  LPVOID v19; // r15
  ITEMIDLIST *v20; // rdi
  __int64 v21; // rcx
  __int64 v25; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-21h] BYREF
  LPVOID v28; // [rsp+68h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  v25 = 0LL;
  if ( (int)sub_180043494(a3, (__int64)L"UsersFilesDescription", (__int64)&unk_1806060A8, &v25) < 0 )
    sub_180043494(a3, (__int64)L"ObjectWithOwner", (__int64)&unk_1806060A8, &v25);
  v12 = -2147467263;
  if ( v25 || (unsigned int)sub_18036A358(a3) == 4096 || !StrCmpICW(L"$CurrentUser$", a4) )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v14 = v13 + 1;
    v12 = sub_180040420(v11, v10, 0LL, (unsigned int)(v13 + 1), 1LL, (char **)&hMem);
    if ( v12 >= 0 )
    {
      v15 = v14;
      pv = a4;
      v16 = (WCHAR *)hMem;
      v12 = sub_1800E37B4((__int64 *)&pv, hMem, v15, 0);
      if ( v12 >= 0 )
      {
        v17 = sub_180340E74(a3);
        v12 = sub_180367454(a1 - 24, v16, v18, v25, a3, v17, &v28);
        if ( v12 >= 0 )
        {
          v19 = pv;
          if ( pv )
          {
            v20 = (ITEMIDLIST *)v28;
            v12 = sub_180366F70(a1, (char *)v28, 0LL, (__int64)&stru_1805F47A8, &hMem);
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(HLOCAL, __int64, __int64, LPVOID, _QWORD, LPVOID *, int *))(*(_QWORD *)hMem + 24LL))(
                      hMem,
                      a2,
                      a3,
                      v19,
                      0LL,
                      &pv,
                      a7);
              if ( v12 >= 0 )
              {
                v12 = sub_18008C0D4(v20, (const ITEMIDLIST *)pv, a6);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
            }
          }
          else
          {
            if ( a7 )
              sub_1800B3150(a1, 1u, &v28, a7);
            v20 = 0LL;
            *a6 = (LPITEMIDLIST)v28;
          }
          CoTaskMemFree(v20);
        }
      }
      LocalFree(v16);
    }
  }
  v21 = v25;
  v25 = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  return (unsigned int)v12;
}
