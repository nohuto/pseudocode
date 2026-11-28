/*
 * XREFs of sub_1804772C0 @ 0x1804772C0
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800091BC @ 0x1800091BC (sub_1800091BC.c)
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     sub_1800A81E4 @ 0x1800A81E4 (sub_1800A81E4.c)
 *     sub_1800A823C @ 0x1800A823C (sub_1800A823C.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801DE76C @ 0x1801DE76C (sub_1801DE76C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     SHRemoveLocalizedName @ 0x18022E5E0 (SHRemoveLocalizedName.c)
 *     sub_18031B910 @ 0x18031B910 (sub_18031B910.c)
 *     sub_180477B84 @ 0x180477B84 (sub_180477B84.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_180478B14 @ 0x180478B14 (sub_180478B14.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 *     sub_18047906C @ 0x18047906C (sub_18047906C.c)
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 *     sub_180479920 @ 0x180479920 (sub_180479920.c)
 */

__int64 __fastcall sub_1804772C0(int **a1, __int64 a2, const ITEMIDLIST *a3, ITEMIDLIST *a4, char a5, _QWORD *a6)
{
  ITEMIDLIST *v6; // r15
  int v11; // edi
  __int64 v12; // rcx
  const ITEMIDLIST **v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  __int128 v16; // xmm1
  int v17; // esi
  int v18; // eax
  int v19; // edi
  int *v20; // rcx
  int v21; // eax
  const void *v22; // rbx
  void *v23; // rax
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // rcx
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v28; // rsi
  unsigned __int16 *v29; // r10
  unsigned __int64 v30; // r13
  ITEMIDLIST *v31; // rdi
  int v32; // edx
  void *v33; // rsi
  LPVOID pv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v36[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v37; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  LODWORD(v6) = (_DWORD)a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = -2147023728;
  v13 = sub_1800091BC(a1, (__int64)a3, 1, (int *)&pv);
  if ( v13 )
  {
    v11 = 0;
    if ( !a6 || (LODWORD(v6) = 0, v11 = sub_1800D0680((char *)*v13, a6), v11 >= 0) )
    {
      pszPath[0] = (unsigned __int16)v6;
      if ( !a4 )
      {
        sub_1804795E8(v12, a2, *v13, pszPath);
        sub_180009300(dword_1806DB900, 1u);
        if ( (a5 & 1) != 0 )
        {
          v15 = sub_18047906C(v14, a2, pszPath, v13);
          if ( v15 >= 0 )
          {
LABEL_35:
            v11 = sub_180477B84(a1, a2);
            goto LABEL_52;
          }
          sub_1801E13B8((int)retaddr, 2276, (int)"shell\\shell32\\pinnedlist.cpp", v15);
        }
        sub_18031B910((__int64)v13);
        sub_1800AA5A0(*a1, (int)pv);
        goto LABEL_35;
      }
      if ( (unsigned __int64)a4 >= 0x10000 )
      {
        if ( !ILIsEqual(*v13, a4) )
          sub_1804795E8(v26, a2, *v13, pszPath);
        v11 = sub_1800D0680((char *)a4, &pv);
        if ( v11 >= 0 )
        {
          v11 = sub_180478BB0(pv);
          if ( v11 < 0 )
          {
            v33 = pv;
          }
          else
          {
            sub_180009300(dword_1806DB900, 1u);
            v6 = (ITEMIDLIST *)*v13;
            if ( sub_1800A8188(*v13, -1091633108)
              && (ID = ILFindLastID(v6), v28 = sub_1800A823C(&ID->mkid.cb), v30 = (unsigned __int64)v29 + *v29, v28) )
            {
              v31 = (ITEMIDLIST *)pv;
              do
              {
                v32 = *((_DWORD *)v28 + 1);
                if ( v32 != -1091633108 && !sub_1800A8188(v31, v32) )
                  v31 = (ITEMIDLIST *)sub_1801DE76C(v31, v28);
                v28 = sub_1800A81E4(v28, v30);
              }
              while ( v28 );
              v6 = (ITEMIDLIST *)*v13;
            }
            else
            {
              v31 = (ITEMIDLIST *)pv;
            }
            CoTaskMemFree(v6);
            LOWORD(v6) = 0;
            *v13 = v31;
            v33 = 0LL;
            sub_180478B14(v13);
            v11 = sub_180477B84(a1, a2);
          }
          CoTaskMemFree(v33);
        }
        goto LABEL_52;
      }
      v16 = *((_OWORD *)v13 + 1);
      *(_OWORD *)v36 = *(_OWORD *)v13;
      v37 = v16;
      sub_180009300(dword_1806DB900, 1u);
      v17 = sub_180479920(a1, (unsigned int)((_DWORD)a4 - 1));
      if ( *a1 )
        v18 = **a1;
      else
        v18 = (int)v6;
      if ( v17 > v18 )
        v11 = -2147483637;
      sub_180009300(dword_1806DB900, 1u);
      if ( v11 < 0 )
      {
LABEL_52:
        if ( (_WORD)v6 != pszPath[0] )
        {
          SHRemoveLocalizedName(pszPath);
          DeleteFileW(pszPath);
        }
        return (unsigned int)v11;
      }
      v19 = (int)pv;
      if ( (int)pv >= v17 )
      {
        if ( (int)pv <= v17 )
          goto LABEL_30;
        v22 = (const void *)sub_1800A0920((__int64)*a1, v17);
        v23 = (void *)sub_1800A0920((__int64)*a1, v17 + 1);
        v24 = v19 - v17;
      }
      else
      {
        v20 = *a1;
        if ( *a1 )
          v21 = *v20;
        else
          v21 = (int)v6;
        if ( v17 >= v21 )
        {
          if ( v20 )
            v17 = *v20;
          else
            v17 = (int)v6;
        }
        --v17;
        v22 = (const void *)sub_1800A0920((__int64)v20, (int)pv + 1);
        v23 = (void *)sub_1800A0920((__int64)*a1, v19);
        v24 = v17 - v19;
      }
      memmove(v23, v22, 32 * v24);
LABEL_30:
      if ( (int)sub_180074ACC(a3, &pv) >= 0 && (_DWORD)pv != 6 )
      {
        v25 = sub_180477F98(v36[0]);
        if ( v25 < 0 )
          sub_1801E13B8((int)retaddr, 2341, (int)"shell\\shell32\\pinnedlist.cpp", v25);
      }
      sub_1800AA970((__int64)*a1, v17, v36);
      goto LABEL_35;
    }
  }
  return (unsigned int)v11;
}
