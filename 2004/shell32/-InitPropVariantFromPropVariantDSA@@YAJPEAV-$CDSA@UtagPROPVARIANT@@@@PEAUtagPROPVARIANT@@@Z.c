/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1801BE20C
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801BDE10 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x1801BCD9C (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x1801BE650 (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(WCHAR *a1, __int64 a2)
{
  HRESULT v3; // edi
  struct _DSA *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  unsigned __int16 v7; // r15
  char v8; // al
  HDSA *v9; // r13
  __int64 v10; // rax
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // r14
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v15; // r9
  __int128 *QuadPart; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  _OWORD *v20; // [rsp+20h] [rbp-50h]
  int v21; // [rsp+28h] [rbp-48h]
  __int128 v22; // [rsp+30h] [rbp-40h]
  _OWORD *v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  PWSTR ppszOut; // [rsp+58h] [rbp-18h] BYREF

  ppszOut = a1;
  v3 = -2147024809;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( a1 )
  {
    v4 = *(struct _DSA **)a1;
    v3 = 0;
    v5 = *(_QWORD *)a1 ? *(_DWORD *)v4 : 0;
    if ( v5 )
    {
      v3 = -2147286953;
      v7 = *(_WORD *)g_pfn_DSA_GetItemPtr(v4, 0);
      if ( v7 == 8 )
        v7 = 31;
      if ( (v7 & 0x1000) == 0 )
      {
        v8 = CRGTypeSizes::operator[](v6, v7);
        if ( (v8 & 0x1F) != 0 )
        {
          v3 = -2147024882;
          v22 = 0LL;
          v23 = CoTaskMemAlloc(v5 * (v8 & 0x1Fu));
          if ( v23 )
          {
            v9 = (HDSA *)ppszOut;
            v10 = v5;
            v11 = 0;
            v12 = 0;
            DWORD2(v22) = 0;
            v3 = 0;
            v21 = 0;
            v13 = 0LL;
            v24 = v10;
            v20 = v23;
            while ( 1 )
            {
              if ( v13 >= v10 )
              {
LABEL_37:
                if ( v3 < 0 )
                {
                  CoTaskMemFree(v23);
                }
                else
                {
                  LOWORD(v22) = v7 | 0x1000;
                  *(_OWORD *)a2 = v22;
                  *(_QWORD *)(a2 + 16) = v23;
                }
                return (unsigned int)v3;
              }
              ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v9, v12);
              if ( !(unsigned int)IsCompatibleVarType(*ItemPtr, v7) )
                goto LABEL_34;
              if ( v7 <= 0x13u )
                break;
              switch ( v7 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_23;
                case 0x1Fu:
                  v3 = PropVariantToStringAlloc(v15, &ppszOut);
                  if ( v3 >= 0 )
                  {
                    *((_QWORD *)v23 + v13) = ppszOut;
LABEL_22:
                    DWORD2(v22) = ++v11;
                  }
LABEL_35:
                  v18 = v20;
                  goto LABEL_36;
                case 0x40u:
                  goto LABEL_23;
              }
              if ( v7 != 72 )
                goto LABEL_34;
              QuadPart = (__int128 *)v15->hVal.QuadPart;
              if ( !QuadPart )
                goto LABEL_34;
              v17 = *QuadPart;
              v18 = v20;
              v3 = 0;
              DWORD2(v22) = ++v11;
              *v20 = v17;
LABEL_36:
              v12 = v21 + 1;
              v20 = v18 + 1;
              v10 = v24;
              ++v13;
              ++v21;
              if ( v3 < 0 )
                goto LABEL_37;
            }
            if ( v7 != 19 )
            {
              if ( v7 == 2 )
                goto LABEL_21;
              if ( v7 != 3 )
              {
                if ( v7 == 5 )
                {
LABEL_23:
                  *((_QWORD *)v23 + v13) = v15->hVal.QuadPart;
                  goto LABEL_22;
                }
                if ( v7 != 11 && v7 != 18 )
                {
LABEL_34:
                  v3 = -2147286953;
                  goto LABEL_35;
                }
LABEL_21:
                *((_WORD *)v23 + v13) = v15->iVal;
                goto LABEL_22;
              }
            }
            *((_DWORD *)v23 + v13) = v15->lVal;
            goto LABEL_22;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
