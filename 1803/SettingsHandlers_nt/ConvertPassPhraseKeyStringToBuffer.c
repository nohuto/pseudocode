/*
 * XREFs of ConvertPassPhraseKeyStringToBuffer @ 0x1802687B4
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180241C20 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSharedKey @ 0x180242B6C (XwpParseAPSharedKey.c)
 * Callees:
 *     ConvertHexKeyToBuffer @ 0x180268458 (ConvertHexKeyToBuffer.c)
 *     ConvertNonHexKeyToBuffer @ 0x180268574 (ConvertNonHexKeyToBuffer.c)
 */

__int64 __fastcall ConvertPassPhraseKeyStringToBuffer(
        wint_t *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _BYTE *a5,
        __int64 a6,
        _DWORD *a7,
        int *a8)
{
  int *v8; // rbx
  int v9; // edi
  __int64 result; // rax
  int v11; // r10d
  wint_t v12; // r9
  bool v13; // zf
  BOOL v14; // eax
  int v15; // ecx
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v8 = a8;
  LODWORD(v17) = 0;
  v9 = 0;
  LODWORD(v16) = 0;
  if ( a8 )
    *a8 = 0;
  if ( !a1 )
  {
    result = 87LL;
    goto LABEL_28;
  }
  if ( (_DWORD)a2 )
  {
    while ( 1 )
    {
      v11 = a2;
      a2 = (unsigned int)(a2 - 1);
      v12 = a1[a2];
      v13 = v12 == 0;
      if ( v12 )
        break;
      if ( !(_DWORD)a2 )
      {
        v13 = 1;
        break;
      }
    }
    if ( !v13 )
      LODWORD(a2) = v11;
    if ( (_DWORD)a2 )
    {
      if ( a3 > 0 )
      {
        if ( a3 <= 2 )
        {
          if ( (((_DWORD)a2 - 10) & 0xFFFFFFEF) != 0 )
            goto LABEL_22;
          v14 = 1;
        }
        else
        {
          if ( a3 != 4 && a3 != 7 )
            goto LABEL_22;
          v14 = a2 == 64;
        }
        if ( v14 )
        {
          result = ConvertHexKeyToBuffer(a1, a2, a5, (unsigned int *)a6, (unsigned int *)&v17);
          if ( !(_DWORD)result )
            goto LABEL_28;
          goto LABEL_23;
        }
      }
LABEL_22:
      result = ConvertNonHexKeyToBuffer((LPCWCH)a1, a2, a3, a5, (unsigned int *)a6, (int *)&v16, (int *)&v17);
      v9 = v16;
LABEL_23:
      if ( (_DWORD)result != 11 )
        goto LABEL_28;
      v15 = v17;
      goto LABEL_26;
    }
  }
  result = 11LL;
  v15 = 262147;
LABEL_26:
  if ( v8 )
    *v8 = v15;
LABEL_28:
  if ( a7 )
    *a7 = v9;
  return result;
}
