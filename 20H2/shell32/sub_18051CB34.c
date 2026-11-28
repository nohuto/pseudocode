/*
 * XREFs of sub_18051CB34 @ 0x18051CB34
 * Callers:
 *     sub_180369370 @ 0x180369370 (sub_180369370.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D23C @ 0x18026D23C (sub_18026D23C.c)
 *     sub_18051BF7C @ 0x18051BF7C (sub_18051BF7C.c)
 *     sub_18051BFFC @ 0x18051BFFC (sub_18051BFFC.c)
 *     sub_18051CEB8 @ 0x18051CEB8 (sub_18051CEB8.c)
 *     sub_18051D45C @ 0x18051D45C (sub_18051D45C.c)
 */

__int64 __fastcall sub_18051CB34(__int64 a1, int a2, int a3, HBITMAP *a4)
{
  int Instance; // edi
  unsigned int v9; // edx
  __int64 v10; // rcx
  HMODULE Library; // rsi
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+48h] [rbp-8h] BYREF
  HGDIOBJ v18; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  Instance = CoCreateInstance(&stru_1805F3B38, 0LL, 1u, &stru_1805F3B48, (LPVOID *)&v14);
  if ( Instance >= 0 )
  {
    if ( (int)sub_18051D45C(a1, &pv, &v18) < 0 )
      goto LABEL_6;
    Instance = sub_18051BFFC((char *)pv, (unsigned int)v18, (HBITMAP *)&ho);
    if ( Instance >= 0 )
    {
      Instance = sub_18051CEB8(v14, (_DWORD)ho, a2, a3, (__int64)a4);
      DeleteObject(ho);
    }
    CoTaskMemFree(pv);
    if ( Instance < 0 )
    {
LABEL_6:
      if ( (a3 & 5) == 5 )
      {
        Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
        if ( Library || (Instance = sub_180036360(), Instance >= 0) )
        {
          if ( a2 > 152 )
          {
            if ( a2 > 190 )
              v12 = (a2 > 266) + 5292LL;
            else
              v12 = 5291LL;
          }
          else
          {
            v12 = 5290LL;
          }
          Instance = SHCORE_109(Library, v12, L"PNG", &v17);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, HGDIOBJ *))(*(_QWORD *)v14 + 32LL))(
                         v14,
                         v17,
                         0LL,
                         1LL,
                         &ho);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(HGDIOBJ, _QWORD, LPVOID *))(*(_QWORD *)ho + 104LL))(ho, 0LL, &pv);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, HGDIOBJ *))(*(_QWORD *)v14 + 144LL))(
                             v14,
                             pv,
                             2LL,
                             &v18);
                if ( Instance >= 0 )
                {
                  Instance = sub_18026D23C((__int64)v18, v14, a4);
                  (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)v18 + 16LL))(v18);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)ho + 16LL))(ho);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          FreeLibrary(Library);
        }
      }
      else
      {
        Instance = sub_18051BF7C(v10, v9, (HBITMAP *)&v18);
        if ( Instance >= 0 )
        {
          Instance = sub_18051CEB8(v14, (_DWORD)v18, a2, a3, (__int64)a4);
          DeleteObject(v18);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Instance;
}
