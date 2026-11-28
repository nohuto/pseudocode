/*
 * XREFs of sub_180063CF0 @ 0x180063CF0
 * Callers:
 *     sub_1800628A4 @ 0x1800628A4 (sub_1800628A4.c)
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 *     sub_1803F25D0 @ 0x1803F25D0 (sub_1803F25D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001E284 @ 0x18001E284 (sub_18001E284.c)
 *     ??$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z @ 0x1800550F0 (--$common_expand_argv_wildcards@_W@@YAHQEAPEA_WQEAPEAPEA_W@Z.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B61A0 @ 0x1802B61A0 (sub_1802B61A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180063CF0(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ebx
  __int64 v10; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  void *ppvObject; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v4 = sub_18001E284(a2, 2uLL);
  v5 = v4;
  v6 = 0;
  if ( v4 < 0 )
  {
    sub_18006CA9C(
      retaddr,
      1234LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v4);
    return v5;
  }
  else
  {
    ppvObject = 0LL;
    sub_18001D3AC((__int64 *)&ppvObject);
    v7 = CreateXmlReader(&stru_1805F5960, &ppvObject, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v10 = 1239LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        v10 = 1240LL;
      }
      else
      {
        do
        {
          v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v13);
          v8 = v7;
          if ( v7 < 0 )
          {
            v10 = 1246LL;
            goto LABEL_17;
          }
        }
        while ( v13 != 1 );
        v7 = (*(__int64 (__fastcall **)(void *, LPCWCH *, _QWORD))(*(_QWORD *)ppvObject + 112LL))(
               ppvObject,
               &lpString1,
               0LL);
        v8 = v7;
        if ( v7 < 0 )
        {
          v10 = 1251LL;
        }
        else
        {
          if ( CompareStringOrdinal(lpString1, -1, L"DefaultAssociations", -1, 1) != 2 )
          {
            v8 = -2147418113;
            sub_1802B61A0(
              retaddr,
              1253LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
              2147549183LL,
              "Unexpected element: %ws",
              lpString1);
            goto LABEL_18;
          }
          v7 = common_expand_argv_wildcards<wchar_t>((__int64)ppvObject, (__int64)a2);
          v8 = v7;
          if ( v7 >= 0 )
            goto LABEL_9;
          v10 = 1254LL;
        }
      }
    }
LABEL_17:
    sub_18006CA9C(
      retaddr,
      v10,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (unsigned int)v7);
LABEL_18:
    v6 = v8;
LABEL_9:
    sub_18001D3AC((__int64 *)&ppvObject);
    return v6;
  }
}
