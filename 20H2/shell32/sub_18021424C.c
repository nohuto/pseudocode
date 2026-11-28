/*
 * XREFs of sub_18021424C @ 0x18021424C
 * Callers:
 *     sub_180210354 @ 0x180210354 (sub_180210354.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_1802106C4 @ 0x1802106C4 (sub_1802106C4.c)
 *     sub_18021784C @ 0x18021784C (sub_18021784C.c)
 */

__int64 __fastcall sub_18021424C(__int64 a1, const PROPVARIANT *a2, unsigned int a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // edx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // r8
  unsigned int ulVal; // edi
  size_t v16; // r8
  unsigned int v17; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT v20; // [rsp+38h] [rbp-40h] BYREF

  v5 = 0;
  *a5 = 0;
  if ( *(_WORD *)a1 == 65 )
  {
    if ( *(_DWORD *)(a1 + 8) == 12 && a3 - 1 <= 5 )
    {
      v9 = PropVariantToStringWithDefault(a2, &pszStart);
      if ( *v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        if ( (unsigned int)sub_1802106C4(v9, v10, 0, (__int64)&v20) )
        {
          v11 = *(_QWORD *)(a1 + 16);
          v12 = 0;
          if ( (*(_BYTE *)(v11 + 8) & 2) != 0 )
          {
            v13 = L"0000000000000000000";
            v12 = 19;
          }
          else
          {
            v13 = *(const WCHAR **)(a1 + 16);
            v14 = v13;
            do
            {
              if ( !*v14 )
                break;
              ++v12;
              ++v14;
            }
            while ( v12 < 2 );
          }
          if ( (unsigned int)sub_1802106C4(v13, v12, *(_DWORD *)(v11 + 4), (__int64)&pvar) )
          {
            ulVal = v20.ulVal;
            v16 = v20.ulVal;
            if ( v20.lVal >= (unsigned int)pvar.lVal )
              v16 = pvar.ulVal;
            v17 = memcmp(v20.bstrblobVal.pData, pvar.bstrblobVal.pData, v16);
            if ( !v17 && ulVal != pvar.lVal )
              v17 = pvar.lVal < ulVal ? 1 : -1;
            v5 = sub_18021784C(v17, a3, a4, a5);
            PropVariantClear(&pvar);
          }
          PropVariantClear(&v20);
        }
      }
    }
  }
  else if ( !*(_WORD *)a1 )
  {
    *a5 = 1;
  }
  return v5;
}
