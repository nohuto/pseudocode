/*
 * XREFs of UrlpFeedPath @ 0x1C020FB5C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C020F1D0 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptChar @ 0x1C020F6A4 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C020FEAC (UrlpFixupPostAcceptChar.c)
 */

__int64 __fastcall UrlpFeedPath(__int64 a1)
{
  __int16 *v1; // rbx
  __int16 *v3; // rbp
  __int16 v4; // ax
  __int16 v5; // r14
  __int16 *v6; // rdx
  __int16 v7; // r8
  __int16 v8; // ax
  unsigned __int16 v9; // si
  __int64 result; // rax
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r9
  __int16 v13; // r8
  unsigned __int16 v14; // ax
  __int16 v15; // [rsp+40h] [rbp+8h]

  v1 = *(__int16 **)(a1 + 8);
  v3 = *(__int16 **)(a1 + 16);
  if ( v1 == v3 )
    return 0LL;
  v4 = *v1;
  if ( *v1 == 63 || v4 == 35 )
    return 0LL;
  v5 = *(_WORD *)(a1 + 48);
  v15 = v5;
  do
  {
    v6 = v1;
    if ( v4 == 46 )
    {
      if ( ++v1 == v3 )
        break;
      v7 = *v1;
      if ( *v1 != 46 )
        v1 = v6;
      if ( ++v1 == v3 )
        goto LABEL_27;
      v8 = *v1;
      if ( *v1 == 63 || v8 == 35 )
        goto LABEL_27;
      if ( v8 == 92 || v8 == 47 )
      {
        ++v1;
LABEL_27:
        if ( v7 == 46 )
        {
          v11 = *(_WORD *)(a1 + 48) - 2;
          if ( v11 > (unsigned __int16)(v5 - 1) )
          {
            do
            {
              v12 = v11;
              v13 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 2LL * v11);
              if ( v13 == 47 )
                break;
              --v11;
            }
            while ( v11 > (unsigned __int16)(v5 - 1) );
            v14 = v12 - 1;
            if ( v13 == 47 )
              v14 = v12;
            *(_WORD *)(a1 + 48) = v14 + 1;
          }
        }
        goto LABEL_36;
      }
      v4 = 46;
    }
    v1 = v6;
    if ( v4 == 47 || v4 == 92 )
    {
      v1 = v6 + 1;
    }
    else
    {
      if ( v6 != v3 )
      {
        do
        {
          v9 = *v1;
          if ( *v1 == 35 )
            break;
          if ( v9 == 63 )
            break;
          ++v1;
          UrlpAcceptChar(v9, a1);
          if ( v9 == 47 )
            break;
        }
        while ( v9 != 92 && v1 != v3 );
        v5 = v15;
      }
      UrlpFixupPostAcceptChar(a1);
      result = *(unsigned int *)(a1 + 4);
      if ( (int)result < 0 )
        return result;
    }
LABEL_36:
    if ( v1 == v3 )
      break;
    v4 = *v1;
    if ( *v1 == 35 )
      break;
  }
  while ( v4 != 63 );
  *(_QWORD *)(a1 + 8) = v1;
  return 0LL;
}
