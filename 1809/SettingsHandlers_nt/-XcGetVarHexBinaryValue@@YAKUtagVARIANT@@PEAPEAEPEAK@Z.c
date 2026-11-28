/*
 * XREFs of ?XcGetVarHexBinaryValue@@YAKUtagVARIANT@@PEAPEAEPEAK@Z @ 0x18023F10C
 * Callers:
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x1802406A0 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 * Callees:
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F3AC (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x18023F424 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetVarHexBinaryValue(struct tagVARIANT *a1, unsigned __int8 **a2, unsigned int *a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v7; // ebx
  unsigned __int8 *v8; // r8
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  LONGLONG llVal; // r11
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // r9
  char v15; // al
  char v16; // r9

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1->llVal + 2 * v3) );
  if ( v3 <= 0xFFFFFFFF )
  {
    v8 = (unsigned __int8 *)Xc_Process_user_allocate((v3 + 1) >> 1);
    if ( v8 )
    {
      v9 = 0;
      v10 = 0;
      if ( !v3 )
        goto LABEL_30;
      llVal = a1->llVal;
      v12 = 0LL;
      v7 = 0;
      do
      {
        v13 = *(unsigned __int16 *)(llVal + 2 * v12);
        if ( (unsigned __int16)v13 > 0x20u || (v14 = 0x100002600LL, !_bittest64(&v14, v13)) )
        {
          if ( (unsigned __int16)(v13 - 48) > 9u
            && (unsigned __int16)(v13 - 65) > 5u
            && (unsigned __int16)(v13 - 97) > 5u )
          {
            goto LABEL_30;
          }
          if ( (v10 & 1) != 0 )
          {
            if ( (unsigned __int16)v13 > 0x39u )
            {
              v16 = -87;
              if ( (unsigned __int16)v13 <= 0x46u )
                v16 = -55;
            }
            else
            {
              v16 = -48;
            }
            v8[(unsigned __int64)v10 >> 1] |= v16 + (_BYTE)v13;
          }
          else
          {
            if ( (unsigned __int16)v13 > 0x39u )
            {
              v15 = -87;
              if ( (unsigned __int16)v13 <= 0x46u )
                v15 = -55;
            }
            else
            {
              v15 = -48;
            }
            v8[(unsigned __int64)v10 >> 1] = 16 * (v15 + v13);
          }
          ++v10;
        }
        v12 = ++v9;
      }
      while ( v9 < v3 );
      if ( v10 && (v10 & 1) == 0 )
      {
        *a2 = v8;
        v8 = 0LL;
        *a3 = v10 >> 1;
      }
      else
      {
LABEL_30:
        v7 = 1206;
      }
      if ( v8 )
        Xc_Process_user_free(v8);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 1206;
  }
  return v7;
}
