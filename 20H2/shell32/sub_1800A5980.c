/*
 * XREFs of sub_1800A5980 @ 0x1800A5980
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A6250 @ 0x1800A6250 (sub_1800A6250.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 *     sub_18010B858 @ 0x18010B858 (sub_18010B858.c)
 *     sub_18010BF10 @ 0x18010BF10 (sub_18010BF10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CD618 @ 0x1802CD618 (sub_1802CD618.c)
 *     sub_1802CDBC8 @ 0x1802CDBC8 (sub_1802CDBC8.c)
 *     sub_1803B7DA8 @ 0x1803B7DA8 (sub_1803B7DA8.c)
 *     sub_1803B8F08 @ 0x1803B8F08 (sub_1803B8F08.c)
 */

__int64 __fastcall sub_1800A5980(__int64 a1, _WORD *a2, int a3, WCHAR *a4, _DWORD *a5)
{
  __int64 v8; // r8
  int SystemMetrics; // esi
  __int64 v10; // r8
  IShellFolder *v11; // rsi
  _WORD *v12; // rax
  HRESULT v13; // esi
  _WORD *v14; // rsi
  int v15; // edi
  bool v16; // zf
  char v18; // al
  int v19; // eax
  unsigned int v20; // r8d
  bool v21; // dl
  unsigned int v22; // r9d
  void *v23; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v28[272]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[48]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v30[6]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v31[6]; // [rsp+220h] [rbp+120h] BYREF
  _OWORD v32[6]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v33[6]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _OWORD v34[6]; // [rsp+340h] [rbp+240h] BYREF
  _OWORD v35[6]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _OWORD v36[6]; // [rsp+400h] [rbp+300h] BYREF
  _OWORD v37[6]; // [rsp+460h] [rbp+360h] BYREF
  _OWORD v38[6]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _OWORD v39[6]; // [rsp+520h] [rbp+420h] BYREF
  _OWORD v40[6]; // [rsp+580h] [rbp+480h] BYREF
  _OWORD v41[6]; // [rsp+5E0h] [rbp+4E0h] BYREF

  if ( (a3 & 0x100000) != 0
    && (***(int (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 40))(
         *(_QWORD *)(a1 - 40),
         &stru_1805F4748,
         &psf) >= 0 )
  {
    if ( *(_DWORD *)(a1 + 56) )
    {
      if ( a4 )
      {
        v20 = *((_DWORD *)a4 + 12);
        LODWORD(lpString1) = v20;
      }
      else
      {
        if ( (int)sub_1802CD618(psf, a2, v8, String2) < 0 )
          goto LABEL_4;
        v20 = (unsigned int)lpString1;
        a4 = String2;
      }
      if ( a4 && v20 )
      {
        v21 = 0;
        v22 = 0;
        while ( !v21 )
        {
          v21 = *(_DWORD *)&a4[2 * v22++] == *(_DWORD *)(a1 + 56);
          if ( v22 >= v20 )
          {
            if ( !v21 )
              *a5 |= 0x100000u;
            break;
          }
        }
      }
    }
LABEL_4:
    if ( (*a5 & 0x100000) != 0 )
      goto LABEL_34;
    SystemMetrics = GetSystemMetrics(67);
    if ( SystemMetrics > 0 )
    {
      if ( (LODWORD(lpString1) = 0, (int)sub_1803B7DA8(psf, a2, v10, &lpString1) < 0)
        || SystemMetrics == 1 && ((unsigned __int8)lpString1 & 1) == 0
        || (unsigned int)(SystemMetrics - 2) <= 1 && ((unsigned __int8)lpString1 & 2) == 0 )
      {
        *a5 |= 0x100000u;
      }
    }
    if ( (*a5 & 0x100000) != 0 )
      goto LABEL_34;
    v11 = psf;
    lpString1 = 0LL;
    ppv = 0LL;
    if ( !a2 )
    {
LABEL_35:
      ((void (__fastcall *)(IShellFolder *))v11->lpVtbl->Release)(v11);
      goto LABEL_36;
    }
    if ( !psf || *a2 && (v12 = (_WORD *)((char *)a2 + (unsigned __int16)*a2)) != 0LL && *v12 )
    {
      if ( (int)sub_1800E3A00(a2, &pidl) < 0 )
        goto LABEL_34;
      v13 = SHBindToObject(v11, pidl, 0LL, &stru_1805F47A8, &ppv);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &stru_1805F47A8,
              &ppv);
    }
    if ( v13 < 0 )
      goto LABEL_34;
    v14 = a2;
    while ( *a2 )
    {
      v14 = a2;
      a2 = (_WORD *)((char *)a2 + (unsigned __int16)*a2);
    }
    v15 = (*(__int64 (__fastcall **)(void *, _WORD *, __int64, _BYTE *))(*(_QWORD *)ppv + 88LL))(ppv, v14, 32769LL, v28);
    if ( v15 >= 0 )
      v15 = SHCORE_143(v28, v14, &lpString1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v15 < 0 )
      goto LABEL_34;
    wcscpy(String2, L"::{5EA4F148-308C-46D7-98A9-49041B1DD468}");
    wcscpy((wchar_t *)v30, L"::{96AE8D84-A250-4520-95A5-A47A7E3C548B}");
    wcscpy((wchar_t *)v34, L"::{E95A4861-D57A-4BE1-AD0F-35267E261739}");
    wcscpy((wchar_t *)v35, L"::{8060B2E3-C9D7-4A5D-8C6B-CE8EBA111328}");
    wcscpy((wchar_t *)v31, L"::{F82DF8F7-8B9F-442E-A48C-818EA735FF9B}");
    wcscpy((wchar_t *)v32, L"::{80F3F1D5-FECA-45F3-BC32-752C152E456E}");
    wcscpy((wchar_t *)v33, L"::{D17D1D6D-CC3F-4815-8FE3-607E7D5D10B3}");
    wcscpy((wchar_t *)v36, L"::{A0275511-0E86-4ECA-97C2-ECD8F1221D08}");
    wcscpy((wchar_t *)v37, L"::{D9EF8727-CAC2-4e60-809E-86F80A666C91}");
    wcscpy((wchar_t *)v38, L"::{ED834ED6-4B5A-4BFE-8F11-A626DCB6A921}");
    wcscpy((wchar_t *)v39, L"::{BF782CC9-5A52-4A17-806C-2A894FFEEAC5}");
    wcscpy((wchar_t *)v40, L"::{5FFAA809-0961-40CF-90A4-58037867FA50}");
    wcscpy((wchar_t *)v41, L"::{995D28E5-A9C1-4A82-8EFB-C1CE53C06F07}");
    if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
    {
      if ( !dword_1806D7870 )
      {
        dword_1806D7870 = 1;
        if ( GetSystemMetrics(67)
          || (dword_1806D7874 = 1, !(unsigned int)sub_18010BF10())
          || (dword_1806D7874 = 1, (unsigned int)SHCORE_190(&unk_1806018B0)) )
        {
          dword_1806D7874 = 0;
          goto LABEL_41;
        }
        dword_1806D7874 = 1;
        if ( RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
               0,
               1u,
               (PHKEY)&pidl) )
        {
          dword_1806D7874 = 0;
        }
        else
        {
          RegCloseKey((HKEY)pidl);
        }
      }
      v16 = dword_1806D7874 == 0;
      goto LABEL_32;
    }
    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v30, -1, 1) == 2 )
      goto LABEL_41;
    if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v31, -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v32, -1, 1) == 2 )
      {
        v19 = sub_1800A6250();
      }
      else
      {
        if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v33, -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v34, -1, 1) == 2 )
          {
            v23 = &unk_1806080E0;
          }
          else
          {
            if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v35, -1, 1) != 2 )
            {
              if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v36, -1, 1) == 2 )
              {
                v18 = sub_1803B8F08();
              }
              else
              {
                if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v37, -1, 1) != 2 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v38, -1, 1) == 2
                    || CompareStringOrdinal(lpString1, -1, (LPCWCH)v39, -1, 1) == 2
                    || CompareStringOrdinal(lpString1, -1, (LPCWCH)v40, -1, 1) == 2 )
                  {
                    goto LABEL_41;
                  }
                  v16 = CompareStringOrdinal(lpString1, -1, (LPCWCH)v41, -1, 1) == 2;
                  goto LABEL_32;
                }
                v18 = sub_1800F9F30();
              }
              goto LABEL_43;
            }
            v23 = &unk_180606350;
          }
          v18 = sub_1802CDBC8(v23);
LABEL_43:
          v16 = v18 == 0;
          goto LABEL_32;
        }
        v19 = sub_180106690();
      }
      v16 = v19 == 0;
LABEL_32:
      if ( !v16 )
      {
LABEL_33:
        CoTaskMemFree((LPVOID)lpString1);
LABEL_34:
        v11 = psf;
        goto LABEL_35;
      }
LABEL_41:
      *a5 |= 0x100000u;
      goto LABEL_33;
    }
    v18 = sub_18010B858();
    goto LABEL_43;
  }
LABEL_36:
  *a5 &= 0xFFFFFFDD;
  return 0LL;
}
