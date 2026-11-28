/*
 * XREFs of sub_18057E628 @ 0x18057E628
 * Callers:
 *     sub_18057FC04 @ 0x18057FC04 (sub_18057FC04.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18041CEA0 @ 0x18041CEA0 (sub_18041CEA0.c)
 *     sub_180581A98 @ 0x180581A98 (sub_180581A98.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18057E628(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v6; // eax
  int v7; // edi
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v16; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // edx
  int v21; // eax
  int v22; // r9d
  int v23; // edx
  _QWORD *v24; // rsi
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  _QWORD *v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  _QWORD *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  _QWORD *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // [rsp+30h] [rbp-40h] BYREF
  __int64 v45; // [rsp+38h] [rbp-38h]
  __int64 v46; // [rsp+40h] [rbp-30h]
  __int64 v47; // [rsp+48h] [rbp-28h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h]
  __int64 v49; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]

  if ( CompareStringOrdinal(a2, -1, L"systemRoot", -1, 1) == 2 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v6 = sub_180064BA0((__int64)&v44, (__int64)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = v6;
      v9 = 309;
LABEL_19:
      sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\banners\\datamodel.cpp", v8);
      sub_1800B14A0((__int64)&v47);
      sub_1800B14A0((__int64)&v44);
      return (unsigned int)v7;
    }
    v10 = *(_QWORD *)(a1 + 208);
    if ( v10 == *(_QWORD *)(a1 + 224) && (v7 = sub_18041CEA0(a1 + 200, v10 + 1), v7 < 0) )
    {
      v9 = 310;
    }
    else
    {
      v11 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 24 * (*(_QWORD *)(a1 + 208))++);
      if ( v11 )
      {
        v11[1] = v45;
        v11[2] = v46;
        v12 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v11 = v12;
      }
      v13 = sub_180064BA0((__int64)&v47, (__int64)L"::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v13;
      if ( v13 < 0 )
      {
        v8 = v13;
        v9 = 311;
        goto LABEL_19;
      }
      v14 = *(_QWORD *)(a1 + 208);
      if ( v14 != *(_QWORD *)(a1 + 224) || (v7 = sub_18041CEA0(a1 + 200, v14 + 1), v7 >= 0) )
      {
        v15 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 24 * (*(_QWORD *)(a1 + 208))++);
        if ( v15 )
        {
          v15[1] = v48;
          v15[2] = v49;
          v16 = v47;
          v47 = 0LL;
          v49 = 0LL;
          v48 = 0LL;
          *v15 = v16;
        }
        *(_BYTE *)(a1 + 233) = 1;
        sub_1800B14A0((__int64)&v47);
        sub_1800B14A0((__int64)&v44);
        return 0LL;
      }
      v9 = 312;
    }
    v8 = v7;
    goto LABEL_19;
  }
  if ( CompareStringOrdinal(a2, -1, L"syncRoot", -1, 1) != 2 )
  {
    LOBYTE(v19) = 3;
    LOBYTE(v18) = 1;
    sub_180581A98(&unk_1806D8FE0, v18, v19);
    if ( CompareStringOrdinal(a2, -1, L"documents", -1, 1) == 2 )
    {
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v28 = sub_180064BA0((__int64)&v44, (__int64)L"::{FDD39AD0-238F-46AF-ADB4-6C85480369C7}", 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v28;
      if ( v28 < 0 )
      {
        v22 = v28;
        v23 = 328;
        goto LABEL_69;
      }
      v29 = *(_QWORD *)(a1 + 208);
      if ( v29 == *(_QWORD *)(a1 + 224) )
      {
        v7 = sub_18041CEA0(a1 + 200, v29 + 1);
        if ( v7 < 0 )
        {
          v22 = v7;
          v23 = 329;
          goto LABEL_69;
        }
      }
      v30 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 24 * (*(_QWORD *)(a1 + 208))++);
      if ( v30 )
      {
        v30[1] = v45;
        v30[2] = v46;
        v31 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v30 = v31;
      }
    }
    else if ( CompareStringOrdinal(a2, -1, L"pictures", -1, 1) == 2 )
    {
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v32 = sub_180064BA0((__int64)&v44, (__int64)L"::{33E28130-4E1E-4676-835A-98395C3BC3BB}", 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v32;
      if ( v32 < 0 )
      {
        v22 = v32;
        v23 = 335;
        goto LABEL_69;
      }
      v33 = *(_QWORD *)(a1 + 208);
      if ( v33 == *(_QWORD *)(a1 + 224) )
      {
        v7 = sub_18041CEA0(a1 + 200, v33 + 1);
        if ( v7 < 0 )
        {
          v22 = v7;
          v23 = 336;
          goto LABEL_69;
        }
      }
      v34 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 24 * (*(_QWORD *)(a1 + 208))++);
      if ( v34 )
      {
        v34[1] = v45;
        v34[2] = v46;
        v35 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v34 = v35;
      }
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"desktop", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(a2, -1, L"desktopSubFolder", -1, 1) != 2 )
        {
          v20 = 356;
          goto LABEL_72;
        }
        v44 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        v40 = sub_180064BA0((__int64)&v44, (__int64)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}", 0xFFFFFFFFFFFFFFFFuLL);
        v7 = v40;
        if ( v40 >= 0 )
        {
          v41 = *(_QWORD *)(a1 + 208);
          if ( v41 != *(_QWORD *)(a1 + 224) || (v7 = sub_18041CEA0(a1 + 200, v41 + 1), v7 >= 0) )
          {
            v42 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 24 * (*(_QWORD *)(a1 + 208))++);
            if ( v42 )
            {
              v42[1] = v45;
              v42[2] = v46;
              v43 = v44;
              v44 = 0LL;
              v46 = 0LL;
              v45 = 0LL;
              *v42 = v43;
            }
            *(_WORD *)(a1 + 232) = 257;
            sub_1800B14A0((__int64)&v44);
            return 0LL;
          }
          v22 = v7;
          v23 = 350;
        }
        else
        {
          v22 = v40;
          v23 = 349;
        }
LABEL_69:
        sub_18006CA9C((int)retaddr, v23, (int)"shell\\shell32\\banners\\datamodel.cpp", v22);
        sub_1800B14A0((__int64)&v44);
        return (unsigned int)v7;
      }
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      v36 = sub_180064BA0((__int64)&v44, (__int64)L"::{B4BFCC3A-DB2C-424C-B029-7FE99A87C641}", 0xFFFFFFFFFFFFFFFFuLL);
      v7 = v36;
      if ( v36 < 0 )
      {
        v22 = v36;
        v23 = 342;
        goto LABEL_69;
      }
      v37 = *(_QWORD *)(a1 + 208);
      if ( v37 == *(_QWORD *)(a1 + 224) )
      {
        v7 = sub_18041CEA0(a1 + 200, v37 + 1);
        if ( v7 < 0 )
        {
          v22 = v7;
          v23 = 343;
          goto LABEL_69;
        }
      }
      v38 = (_QWORD *)(*(_QWORD *)(a1 + 200) + 24 * (*(_QWORD *)(a1 + 208))++);
      if ( v38 )
      {
        v38[1] = v45;
        v38[2] = v46;
        v39 = v44;
        v44 = 0LL;
        v46 = 0LL;
        v45 = 0LL;
        *v38 = v39;
      }
    }
    *(_BYTE *)(a1 + 233) = 1;
    sub_1800B14A0((__int64)&v44);
    return 0LL;
  }
  if ( a3 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v21 = sub_180064BA0((__int64)&v44, a3, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v21;
    if ( v21 >= 0 )
    {
      v24 = (_QWORD *)(a1 + 200);
      v25 = v24[1];
      if ( v25 != v24[3] || (v7 = sub_18041CEA0((__int64)v24, v25 + 1), v7 >= 0) )
      {
        v26 = (_QWORD *)(*v24 + 24 * v24[1]++);
        if ( v26 )
        {
          v26[1] = v45;
          v26[2] = v46;
          v27 = v44;
          v44 = 0LL;
          v46 = 0LL;
          v45 = 0LL;
          *v26 = v27;
        }
        sub_1800B14A0((__int64)&v44);
        return 0LL;
      }
      v22 = v7;
      v23 = 321;
    }
    else
    {
      v22 = v21;
      v23 = 320;
    }
    goto LABEL_69;
  }
  v20 = 318;
LABEL_72:
  sub_18006CA9C((int)retaddr, v20, (int)"shell\\shell32\\banners\\datamodel.cpp", -2147024809);
  return 2147942487LL;
}
