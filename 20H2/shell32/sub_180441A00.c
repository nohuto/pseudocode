/*
 * XREFs of sub_180441A00 @ 0x180441A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180440DC0 @ 0x180440DC0 (sub_180440DC0.c)
 *     sub_180441E44 @ 0x180441E44 (sub_180441E44.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_1804462AC @ 0x1804462AC (sub_1804462AC.c)
 *     sub_1804463B4 @ 0x1804463B4 (sub_1804463B4.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_180446CF8 @ 0x180446CF8 (sub_180446CF8.c)
 *     sub_180446EC4 @ 0x180446EC4 (sub_180446EC4.c)
 *     sub_18044AE78 @ 0x18044AE78 (sub_18044AE78.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180441A00(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 *a9)
{
  const WCHAR *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r8
  HANDLE v16; // rsi
  int v18; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  __int64 v20; // [rsp+60h] [rbp-29h]
  __int64 v21; // [rsp+68h] [rbp-21h]
  void *ppv; // [rsp+70h] [rbp-19h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, __int64, __int64 *); // [rsp+78h] [rbp-11h] BYREF

  v20 = a6;
  v21 = a8;
  *a9 = 0LL;
  *a7 = 0LL;
  sub_180071A98((__int64 *)(a1 + 176));
  *(_DWORD *)(a1 + 192) = a3;
  *(_QWORD *)(a1 + 200) = a4;
  IUnknown_Set((IUnknown **)(a1 + 224), *(IUnknown **)(a1 + 160));
  CoTaskMemFree(*(LPVOID *)(a1 + 232));
  *(_QWORD *)(a1 + 232) = 0LL;
  v13 = *(const WCHAR **)(a1 + 168);
  if ( v13 )
    LODWORD(v14) = SHStrDupW(v13, (LPWSTR *)(a1 + 232));
  else
    LODWORD(v14) = -2147467259;
  if ( (int)v14 >= 0 )
  {
    LODWORD(v14) = sub_18044AE78(a1, a2);
    if ( (int)v14 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 192) & 1) != 0 )
      {
        CoTaskMemFree(*(LPVOID *)(a1 + 248));
        *(_QWORD *)(a1 + 248) = 0LL;
        LODWORD(v14) = SHStrDupW(*(LPCWSTR *)(a1 + 240), (LPWSTR *)(a1 + 248));
        *(_DWORD *)(a1 + 192) &= ~1u;
      }
      if ( (int)v14 >= 0 )
      {
        *(_DWORD *)(a1 + 152) = 0;
        LODWORD(v14) = sub_1804463B4(a1);
        if ( (int)v14 >= 0 )
        {
          v18 = 0;
          hObject = (HANDLE)-1LL;
          v14 = (unsigned int)sub_180446EC4(a1, a4, a5, (unsigned int)&hObject, (__int64)&v18);
          if ( (unsigned int)sub_180445560(v14) )
          {
            if ( (a5 & 0x800) == 0 )
              SHChangeNotify((*(_DWORD *)(a1 + 192) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 240), 0LL);
            v23 = 0LL;
            v16 = hObject;
            LODWORD(v14) = sub_180446CF8(a1, hObject, v15, &v23);
            if ( (int)v14 >= 0 )
            {
              ppv = 0LL;
              LODWORD(v14) = sub_180440DC0(
                               *(_QWORD *)(a1 + 240),
                               (__int64)v16,
                               0LL,
                               a5,
                               *(_DWORD *)(a1 + 192),
                               v18,
                               a4,
                               *(_DWORD *)(a1 + 792),
                               (IID *)&stru_1806055A8,
                               &ppv);
              if ( (int)v14 < 0
                || (LODWORD(v14) = (**v23)(v23, v20, a7), (int)v14 < 0)
                || (LODWORD(v14) = (**(__int64 (__fastcall ***)(void *, __int64, __int64 *))ppv)(ppv, v21, a9),
                    sub_1800B6DA8(&ppv, 0LL),
                    (int)v14 < 0) )
              {
                sub_180071A98(a7);
                sub_180071A98(a9);
              }
              if ( ppv )
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( (int)v14 >= 0 )
              {
                LODWORD(v14) = sub_1804462AC(a1);
                if ( (int)v14 < 0 )
                {
                  sub_180071A98(a7);
                  sub_180071A98(a9);
                  sub_180441E44(&hObject, *(_QWORD *)(a1 + 240), *(unsigned int *)(a1 + 192));
                }
                else
                {
                  CloseHandle(v16);
                }
              }
            }
            sub_180005630((__int64 *)&v23);
          }
        }
      }
    }
  }
  sub_180446A20(a1);
  return (unsigned int)v14;
}
