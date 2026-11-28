/*
 * XREFs of sub_1804414A0 @ 0x1804414A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_180443860 @ 0x180443860 (sub_180443860.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_180446EC4 @ 0x180446EC4 (sub_180446EC4.c)
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_1804496B4 @ 0x1804496B4 (sub_1804496B4.c)
 *     sub_180449C0C @ 0x180449C0C (sub_180449C0C.c)
 *     sub_180449E9C @ 0x180449E9C (sub_180449E9C.c)
 *     sub_18044A098 @ 0x18044A098 (sub_18044A098.c)
 *     sub_18044AE78 @ 0x18044AE78 (sub_18044AE78.c)
 *     sub_18044B00C @ 0x18044B00C (sub_18044B00C.c)
 */

__int64 __fastcall sub_1804414A0(
        __int64 a1,
        __int64 a2,
        IShellItem *a3,
        const WCHAR *a4,
        unsigned int a5,
        int a6,
        void **a7)
{
  void **ppv; // r15
  __int64 v8; // rsi
  unsigned int v9; // ebp
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  char v16; // r14
  signed int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // r9d
  HRESULT v21; // eax

  ppv = a7;
  v8 = a1 - 8;
  v9 = a5;
  *a7 = 0LL;
  v13 = sub_180448FA4(a1 - 8, a2, a3, 2LL, a5);
  if ( v13 >= 0 )
  {
    v13 = sub_18044AE78(v8, a4);
    if ( v13 >= 0 )
    {
      v13 = *(_DWORD *)(a1 + 780);
      if ( v13 >= 0 )
      {
        v15 = *(unsigned int *)(a1 + 184);
        LODWORD(a7) = 0;
        v16 = 0;
        if ( (unsigned __int8)sub_18044B00C(v8, v14, v15, a5) )
        {
          if ( !CreateHardLinkW(*(LPCWSTR *)(a1 + 232), *(LPCWSTR *)(a1 + 176), 0LL) )
          {
            v17 = sub_180036360();
            goto LABEL_25;
          }
        }
        else
        {
          v13 = sub_1804496B4(v8, &a7);
          if ( v13 < 0 )
            goto LABEL_26;
          if ( (a6 & 2) == 0 || StrCmpICW(*(LPCWSTR *)(a1 + 232), *(LPCWSTR *)(a1 + 176)) )
          {
            if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
            {
              v13 = sub_180449C0C(v8, *(_QWORD *)(a1 + 176), 167772160, (int)a1 + 96, (__int64)&a7);
              if ( !(unsigned int)sub_180445560((unsigned int)v13) )
                goto LABEL_26;
              v17 = sub_180446EC4(v8, 0, a5, (int)a1 + 104, (__int64)&a7);
            }
            else
            {
              if ( ((unsigned __int8)a7 & 8) == 0 )
              {
                v18 = sub_180443860(*(_QWORD *)(a1 + 168));
                if ( v18 )
                {
                  v19 = v18 - 3;
                  if ( v19 )
                  {
                    if ( v19 == 1 )
                      v13 = -2144927674;
                    else
                      v13 = -2144927678;
LABEL_26:
                    if ( (unsigned int)sub_180445560((unsigned int)v13) )
                    {
                      if ( (v9 & 0x100) != 0 || v16 )
                        v21 = SHCreateItemFromRelativeName(a3, a4, 0LL, &stru_1805F46A0, ppv);
                      else
                        v21 = sub_18044A098(v8, v9, a6, v20, (__int64)ppv);
                      v13 = v21;
                      if ( v21 >= 0 && (v9 & 0x800) == 0 )
                        SHChangeNotify((*(_DWORD *)(a1 + 184) & 0x10) != 0 ? 8 : 2, 5u, *(LPCVOID *)(a1 + 232), 0LL);
                    }
                    goto LABEL_34;
                  }
                  v13 = -2144927675;
                }
              }
              if ( v13 < 0 )
                goto LABEL_26;
              v17 = sub_180449E9C(v8, a5);
              v9 = a5 & 0xFFFFFFDF;
            }
LABEL_25:
            v13 = v17;
            goto LABEL_26;
          }
          v16 = 1;
          if ( *(_BYTE *)(a1 + 200) )
          {
            v17 = sub_1804474D8(v8, *(_QWORD *)(a1 + 168));
            goto LABEL_25;
          }
        }
        v13 = 0;
        goto LABEL_26;
      }
    }
  }
LABEL_34:
  switch ( *(_DWORD *)(a1 + 120) )
  {
    case 1:
      goto LABEL_40;
    case 2:
LABEL_39:
      *(_DWORD *)(a1 + 124) = 1;
      goto LABEL_41;
    case 3:
LABEL_40:
      *(_DWORD *)(a1 + 124) = 0;
      goto LABEL_41;
    case 4:
      goto LABEL_39;
  }
  *(_DWORD *)(a1 + 124) = 2;
LABEL_41:
  sub_180446A20(v8);
  return (unsigned int)v13;
}
