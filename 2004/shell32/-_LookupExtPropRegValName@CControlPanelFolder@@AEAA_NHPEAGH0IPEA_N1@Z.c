/*
 * XREFs of ?_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z @ 0x1800E4960
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1800E47F4 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

bool __fastcall CControlPanelFolder::_LookupExtPropRegValName(
        CControlPanelFolder *this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        unsigned __int16 *psz2,
        unsigned int a6,
        bool *a7,
        bool *a8)
{
  PCWSTR v11; // rcx
  bool v12; // bl
  int *v13; // rax
  int v14; // r15d
  int i; // esi
  PCWSTR *ItemPtr; // rax
  PCWSTR *v18; // rdi
  PWSTR v19; // r14
  __int64 v20; // [rsp+20h] [rbp-38h]
  PCWSTR psz2a; // [rsp+80h] [rbp+28h]

  v11 = (PCWSTR)a2;
  v12 = 0;
  psz2a = (PCWSTR)a2;
  *psz2 = 0;
  v13 = (int *)*((_QWORD *)this + a2 + 23);
  if ( v13 )
  {
    v14 = *v13;
    for ( i = 0; i < v14; ++i )
    {
      if ( v12 )
        return v12;
      ItemPtr = (PCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + (_QWORD)v11 + 23), i);
      v18 = ItemPtr;
      if ( ItemPtr )
      {
        if ( StrCmpIW(ItemPtr[1], a3) )
        {
          v19 = StrChrW(a3, 0x2Cu);
          if ( v19 && (*v19 = 0, !StrCmpIW(v18[1], a3)) )
          {
            v12 = 1;
          }
          else
          {
            LODWORD(v20) = a4;
            StringCchPrintfW(psz2, 260LL, L"%s,@i%d", a3, v20);
            v12 = StrCmpIW(v18[1], psz2) == 0;
          }
          if ( v19 )
            *v19 = 44;
          if ( !v12 )
            goto LABEL_13;
        }
        else
        {
          v12 = 1;
        }
        StringCchCopyW((char *)psz2, 260LL, (char *)*v18);
        *a7 = *((_BYTE *)v18 + 16);
        *a8 = *((_BYTE *)v18 + 17);
      }
LABEL_13:
      v11 = psz2a;
    }
  }
  return v12;
}
