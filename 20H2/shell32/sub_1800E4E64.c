/*
 * XREFs of sub_1800E4E64 @ 0x1800E4E64
 * Callers:
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800E4B84 @ 0x1800E4B84 (sub_1800E4B84.c)
 *     sub_1800E522C @ 0x1800E522C (sub_1800E522C.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     sub_1800E5428 @ 0x1800E5428 (sub_1800E5428.c)
 *     sub_1800E549C @ 0x1800E549C (sub_1800E549C.c)
 *     sub_1800E54C4 @ 0x1800E54C4 (sub_1800E54C4.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033E504 @ 0x18033E504 (sub_18033E504.c)
 *     sub_18033E6EC @ 0x18033E6EC (sub_18033E6EC.c)
 */

__int64 __fastcall sub_1800E4E64(__int64 a1, ITEMIDLIST *Src, LPCWSTR lpString, void *a4, int a5)
{
  int v8; // r13d
  int v9; // ebx
  int v10; // r15d
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // ecx
  WCHAR *v14; // r15
  int v15; // r12d
  int v16; // eax
  __int64 v18; // rcx
  int v19; // ecx
  LPCWSTR v20; // r15
  ITEMIDLIST *v21; // rax
  ITEMIDLIST *v22; // rsi
  int v24; // eax
  LPCWSTR v25; // r8
  const WCHAR *v26; // r9
  int v27; // eax
  void *v28; // r15
  int ppv; // [rsp+20h] [rbp-51h]
  __int64 v30; // [rsp+40h] [rbp-31h] BYREF
  LPVOID Srca; // [rsp+48h] [rbp-29h] BYREF
  void *v32; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  const WCHAR *v35; // [rsp+68h] [rbp-9h] BYREF

  v32 = a4;
  v8 = 0;
  v9 = sub_1800E5400(a1);
  if ( v9 >= 0 )
  {
    v9 = -2147467259;
    if ( !Src || !lpString )
      return 2147942487LL;
    if ( *lpString == 46 && lpString[1] == 46 )
    {
      v20 = lpString + 2;
      if ( !lpString[2] || *v20 == 47 || *v20 == 92 )
      {
        v21 = (ITEMIDLIST *)SHELL32_20(&Src->mkid.cb);
        v22 = v21;
        if ( v21 && v21->mkid.cb )
        {
          ILRemoveLastID(v21);
          v9 = sub_1800E55E0(a1, v22, a5);
          CoTaskMemFree(v22);
        }
        goto LABEL_19;
      }
    }
    v35 = 0LL;
    v10 = 0;
    if ( !(unsigned int)sub_1800E549C(Src) )
    {
      if ( (unsigned int)sub_1800E5428(Src) )
      {
        if ( !(unsigned int)sub_1800A9940(0LL, &Src->mkid.cb, v11, 1342177280) )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)sub_1800E5428(Src) )
          goto LABEL_16;
        if ( (unsigned int)sub_18033E6EC(a1, Src) )
          goto LABEL_16;
      }
      v10 = 1;
      if ( (int)sub_1800E5400(a1) >= 0 )
      {
        v9 = sub_1800B1060(v12, 64, 0x105uLL, &hMem);
        if ( v9 >= 0 )
        {
          v14 = (WCHAR *)hMem;
          while ( 1 )
          {
            ++v8;
            v15 = sub_1800E54C4(v13, (_DWORD)lpString, (unsigned int)&v35, (_DWORD)v14, ppv, 1);
            if ( !v15 )
            {
              v16 = sub_1800E4B84(a1, Src, (__int64)v14, (__int64)v35, (__int64)v32, a5);
              v9 = v16;
              if ( ((v16 + 2147024894) & 0xFFFFFFFC) != 0 || v16 == -2147024892 )
              {
                if ( !v16 )
                  goto LABEL_14;
                if ( v8 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW(v14) )
                  goto LABEL_14;
                v35 = 0LL;
                v27 = sub_1800E54C4(v19, (_DWORD)lpString, (unsigned int)&v35, (_DWORD)v14, ppv, 0);
                v15 = v27;
                if ( v27 )
                  goto LABEL_14;
                v26 = v35;
                v25 = v14;
              }
              else
              {
                v24 = lstrlenW(lpString);
                v25 = lpString;
                v26 = &lpString[v24];
              }
              v9 = sub_1800E4B84(a1, Src, (__int64)v25, (__int64)v26, (__int64)v32, a5);
            }
LABEL_14:
            if ( v9 >= 0 || v15 == 1 || v9 == -2147024891 || (int)sub_1800E5400(a1) < 0 )
            {
              LocalFree(v14);
              v10 = 1;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)sub_1800E5400(a1) >= 0 && (!v10 || v9 < 0) && SHBindToObject(0LL, Src, 0LL, &stru_1805F47A8, &v32) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, HLOCAL *))(*(_QWORD *)v32 + 32LL))(
              v32,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( 1 )
        {
          v18 = *(_QWORD *)(a1 + 112);
          if ( v18 )
          {
            if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18) < 0 )
              break;
          }
          if ( v9 >= 0
            || (*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, const WCHAR **))(*(_QWORD *)hMem + 24LL))(
                 hMem,
                 1LL,
                 &pv,
                 &v35)
            || !(_DWORD)v35 )
          {
            break;
          }
          v30 = 0LL;
          if ( (int)sub_1800E522C(a1, (int)v32, (int)Src, (int)pv, (__int64)&Srca, lpString, (__int64)&v30, 0x8000) >= 0
            || (int)sub_1800E522C(a1, (int)v32, (int)Src, (int)pv, (__int64)&Srca, lpString, (__int64)&v30, 32769) >= 0
            || (v9 = sub_1800E522C(a1, (int)v32, (int)Src, (int)pv, (__int64)&Srca, lpString, (__int64)&v30, 1), v9 >= 0) )
          {
            v28 = Srca;
            sub_18033E504(lpString, v30, Srca);
            v9 = sub_1800E55E0(a1, v28, a5);
            CoTaskMemFree(v28);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
    }
  }
LABEL_19:
  if ( (int)sub_1800E5400(a1) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)v9;
}
