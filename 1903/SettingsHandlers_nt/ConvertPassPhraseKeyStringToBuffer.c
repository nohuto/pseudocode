/*
 * XREFs of ConvertPassPhraseKeyStringToBuffer @ 0x18022F830
 * Callers:
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180213448 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPSharedKey @ 0x18021444C (XwpParseAPSharedKey.c)
 * Callees:
 *     ConvertHexKeyToBuffer @ 0x18022F494 (ConvertHexKeyToBuffer.c)
 *     ConvertNonHexKeyToBuffer @ 0x18022F5C4 (ConvertNonHexKeyToBuffer.c)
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
  bool v14; // zf
  int v15; // eax
  int v16; // ecx
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v8 = a8;
  LODWORD(v18) = 0;
  v9 = 0;
  LODWORD(v17) = 0;
  if ( a8 )
    *a8 = 0;
  if ( !a1 )
  {
    result = 87LL;
    goto LABEL_31;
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
            goto LABEL_25;
          v15 = 1;
        }
        else
        {
          if ( a3 == 4 || a3 == 7 )
          {
            v14 = (_DWORD)a2 == 64;
          }
          else
          {
            if ( a3 != 9 )
              goto LABEL_25;
            v14 = (_DWORD)a2 == 128;
          }
          v15 = v14;
        }
        if ( v15 )
        {
          result = ConvertHexKeyToBuffer(a1, a2, a5, (unsigned int *)a6, (unsigned int *)&v18);
          if ( !(_DWORD)result )
            goto LABEL_31;
          goto LABEL_26;
        }
      }
LABEL_25:
      result = ConvertNonHexKeyToBuffer((LPCWCH)a1, a2, a3, a5, (unsigned int *)a6, (int *)&v17, (int *)&v18);
      v9 = v17;
LABEL_26:
      if ( (_DWORD)result != 11 )
        goto LABEL_31;
      v16 = v18;
      goto LABEL_29;
    }
  }
  result = 11LL;
  v16 = 262147;
LABEL_29:
  if ( v8 )
    *v8 = v16;
LABEL_31:
  if ( a7 )
    *a7 = v9;
  return result;
}
