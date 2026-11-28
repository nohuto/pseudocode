/*
 * XREFs of sub_180265260 @ 0x180265260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800779BC @ 0x1800779BC (sub_1800779BC.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C898C @ 0x1801C898C (sub_1801C898C.c)
 *     sub_1801D9918 @ 0x1801D9918 (sub_1801D9918.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1802140DC @ 0x1802140DC (sub_1802140DC.c)
 *     sub_18021B788 @ 0x18021B788 (sub_18021B788.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_180428848 @ 0x180428848 (sub_180428848.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180265260(IUnknown *punk, __int64 a2, int a3)
{
  __int64 v5; // r8
  int v6; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  void *v10; // rcx
  IUnknown *punka; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  WCHAR pszPath; // [rsp+50h] [rbp-10h] BYREF

  sub_1801E79E0(punk, 12416, a3, a2);
  v15 = 0LL;
  v6 = sub_18021B788(punk, a2, v5, &v15);
  if ( v6 >= 0 )
  {
    v6 = sub_1801D9918(&pszPath, 4u);
    if ( v6 >= 0 )
    {
      sub_1800C09A0(punk, (HWND *)&punka);
      DriveNumberW = PathGetDriveNumberW(&pszPath);
      v6 = sub_1801C898C((__int64)punka, DriveNumberW, 0);
      if ( v6 >= 0 )
      {
        pv = 0LL;
        v6 = sub_1802746C8(&pszPath, 0LL);
        if ( v6 >= 0 )
        {
          punka = 0LL;
          v6 = sub_1800779BC((LPCITEMIDLIST)pv, v8, (int)&stru_1805F6698, &punka);
          if ( v6 >= 0 )
          {
            LODWORD(v14) = 1;
            v6 = sub_1802140DC(punka, v15, 0, v9, (__int64)&v14, punk);
          }
          sub_180428848(pv);
          sub_1800E2310((__int64 *)&punka);
        }
        v10 = pv;
        pv = 0LL;
        CoTaskMemFree(v10);
      }
    }
  }
  sub_1800E2310(&v15);
  return (unsigned int)v6;
}
