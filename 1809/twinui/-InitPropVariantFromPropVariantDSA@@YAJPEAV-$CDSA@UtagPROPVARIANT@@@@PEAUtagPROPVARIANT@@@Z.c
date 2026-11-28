/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1802F8438
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802F78C0 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092480 (DSA_GetItemPtr.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x1802F30B8 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x1802F8F14 (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(WCHAR *a1, _QWORD *a2)
{
  HRESULT v3; // edi
  struct _DSA *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  unsigned __int16 v7; // r12
  char v8; // al
  LPVOID v9; // rax
  void *v10; // rsi
  HDSA *v11; // r15
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r14
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v17; // r9
  _OWORD *QuadPart; // rcx
  _OWORD *v19; // r15
  __int64 v21; // [rsp+20h] [rbp-28h]
  __int128 v22; // [rsp+28h] [rbp-20h]
  LPVOID v23; // [rsp+38h] [rbp-10h]
  PWSTR ppszOut; // [rsp+90h] [rbp+48h] BYREF
  _OWORD *v25; // [rsp+98h] [rbp+50h]
  int v26; // [rsp+A0h] [rbp+58h]
  _OWORD *v27; // [rsp+A8h] [rbp+60h]

  v25 = a2;
  ppszOut = a1;
  v3 = -2147024809;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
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
          v22 = 0uLL;
          v9 = CoTaskMemAlloc(v5 * (v8 & 0x1Fu));
          v23 = v9;
          v10 = v9;
          if ( v9 )
          {
            v11 = (HDSA *)ppszOut;
            v27 = v9;
            v12 = 0;
            v13 = v5;
            v14 = 0;
            v3 = 0;
            v21 = v5;
            DWORD2(v22) = 0;
            v15 = 0LL;
            v26 = 0;
            while ( 1 )
            {
              if ( v15 >= v13 )
              {
LABEL_36:
                v19 = v25;
                if ( v3 < 0 )
                {
                  CoTaskMemFree(v10);
                }
                else
                {
                  LOWORD(v22) = v7 | 0x1000;
                  *v25 = v22;
                  *((_QWORD *)v19 + 2) = v23;
                }
                return (unsigned int)v3;
              }
              ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v11, v14);
              if ( !(unsigned int)IsCompatibleVarType(*ItemPtr, v7) )
              {
LABEL_34:
                v3 = -2147286953;
                goto LABEL_35;
              }
              if ( v7 <= 0x13u )
                break;
              switch ( v7 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_32;
                case 0x1Fu:
                  v3 = PropVariantToStringAlloc(v17, &ppszOut);
                  if ( v3 >= 0 )
                  {
                    *((_QWORD *)v10 + v15) = ppszOut;
                    goto LABEL_33;
                  }
                  break;
                case 0x40u:
                  goto LABEL_32;
                case 0x48u:
                  QuadPart = (_OWORD *)v17->hVal.QuadPart;
                  v3 = QuadPart == 0LL ? 0x80030057 : 0;
                  if ( QuadPart )
                  {
                    *v27 = *QuadPart;
                    goto LABEL_33;
                  }
                  break;
                default:
                  goto LABEL_34;
              }
LABEL_35:
              ++v15;
              ++v27;
              v14 = v26 + 1;
              v13 = v21;
              ++v26;
              if ( v3 < 0 )
                goto LABEL_36;
            }
            if ( v7 != 19 )
            {
              if ( v7 == 2 )
              {
LABEL_21:
                *((_WORD *)v10 + v15) = v17->iVal;
LABEL_33:
                DWORD2(v22) = ++v12;
                goto LABEL_35;
              }
              if ( v7 != 3 )
              {
                if ( v7 == 5 )
                {
LABEL_32:
                  *((_QWORD *)v10 + v15) = v17->hVal.QuadPart;
                  goto LABEL_33;
                }
                if ( v7 != 11 && v7 != 18 )
                  goto LABEL_34;
                goto LABEL_21;
              }
            }
            *((_DWORD *)v10 + v15) = v17->lVal;
            goto LABEL_33;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
