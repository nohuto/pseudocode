/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1803188B8
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180317D60 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180313588 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x180319374 (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(CDSA<tagPROPVARIANT> *pdsa, tagPROPVARIANT *ppropvar)
{
  HRESULT v3; // edi
  _DSA *m_hdsa; // rcx
  int v5; // r14d
  CRGTypeSizes *v6; // rcx
  unsigned __int16 v7; // r12
  char v8; // al
  _DSA **v9; // r15
  __int64 v10; // rax
  int v11; // ebx
  int v12; // ecx
  __int64 v13; // r14
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v15; // r9
  __int128 *Lo64; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  tagPROPVARIANT *v19; // r15
  __int64 v21; // [rsp+20h] [rbp-28h]
  __int128 propvarTemp; // [rsp+28h] [rbp-20h]
  _OWORD *propvarTemp_16; // [rsp+38h] [rbp-10h]
  wchar_t *psz; // [rsp+90h] [rbp+48h] BYREF
  tagPROPVARIANT *v25; // [rsp+98h] [rbp+50h]
  int v26; // [rsp+A0h] [rbp+58h]
  _OWORD *v27; // [rsp+A8h] [rbp+60h]

  v25 = ppropvar;
  psz = (wchar_t *)pdsa;
  v3 = -2147024809;
  *(_OWORD *)&ppropvar->vt = 0uLL;
  ppropvar->bstrblobVal.pData = 0LL;
  if ( pdsa )
  {
    m_hdsa = pdsa->m_hdsa;
    v3 = 0;
    v5 = pdsa->m_hdsa ? m_hdsa->cItem : 0;
    if ( v5 )
    {
      v3 = -2147286953;
      v7 = *(_WORD *)g_pfn_DSA_GetItemPtr(m_hdsa, 0);
      if ( v7 == 8 )
        v7 = 31;
      if ( (v7 & 0x1000) == 0 )
      {
        v8 = CRGTypeSizes::operator[](v6, v7);
        if ( (v8 & 0x1F) != 0 )
        {
          v3 = -2147024882;
          propvarTemp = 0uLL;
          propvarTemp_16 = CoTaskMemAlloc(v5 * (v8 & 0x1Fu));
          if ( propvarTemp_16 )
          {
            v9 = (_DSA **)psz;
            v10 = v5;
            v11 = 0;
            v12 = 0;
            DWORD2(propvarTemp) = 0;
            v3 = 0;
            v26 = 0;
            v13 = 0LL;
            v21 = v10;
            v27 = propvarTemp_16;
            while ( 1 )
            {
              if ( v13 >= v10 )
              {
LABEL_37:
                v19 = v25;
                if ( v3 < 0 )
                {
                  CoTaskMemFree(propvarTemp_16);
                }
                else
                {
                  LOWORD(propvarTemp) = v7 | 0x1000;
                  *(_OWORD *)&v25->vt = propvarTemp;
                  v19->bstrblobVal.pData = (unsigned __int8 *)propvarTemp_16;
                }
                return (unsigned int)v3;
              }
              ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v9, v12);
              if ( !IsCompatibleVarType(*ItemPtr, v7) )
                goto LABEL_34;
              if ( v7 <= 0x13u )
                break;
              switch ( v7 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_23;
                case 0x1Fu:
                  v3 = PropVariantToStringAlloc(v15, &psz);
                  if ( v3 >= 0 )
                  {
                    *((_QWORD *)propvarTemp_16 + v13) = psz;
LABEL_22:
                    DWORD2(propvarTemp) = ++v11;
                  }
LABEL_35:
                  v18 = v27;
                  goto LABEL_36;
                case 0x40u:
                  goto LABEL_23;
              }
              if ( v7 != 72 )
                goto LABEL_34;
              Lo64 = (__int128 *)v15->decVal.Lo64;
              if ( !Lo64 )
                goto LABEL_34;
              v17 = *Lo64;
              v18 = v27;
              v3 = 0;
              DWORD2(propvarTemp) = ++v11;
              *v27 = v17;
LABEL_36:
              v12 = v26 + 1;
              v27 = v18 + 1;
              v10 = v21;
              ++v13;
              ++v26;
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
                  *((_QWORD *)propvarTemp_16 + v13) = v15->decVal.Lo64;
                  goto LABEL_22;
                }
                if ( v7 != 11 && v7 != 18 )
                {
LABEL_34:
                  v3 = -2147286953;
                  goto LABEL_35;
                }
LABEL_21:
                *((_WORD *)propvarTemp_16 + v13) = v15->iVal;
                goto LABEL_22;
              }
            }
            *((_DWORD *)propvarTemp_16 + v13) = v15->decVal.Lo32;
            goto LABEL_22;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
