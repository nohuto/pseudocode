/*
 * XREFs of sub_1C0005380 @ 0x1C0005380
 * Callers:
 *     sub_1C0004940 @ 0x1C0004940 (sub_1C0004940.c)
 *     sub_1C000EB84 @ 0x1C000EB84 (sub_1C000EB84.c)
 *     sub_1C0025DB0 @ 0x1C0025DB0 (sub_1C0025DB0.c)
 *     sub_1C0040DE0 @ 0x1C0040DE0 (sub_1C0040DE0.c)
 * Callees:
 *     sub_1C0004560 @ 0x1C0004560 (sub_1C0004560.c)
 */

__int64 __fastcall sub_1C0005380(unsigned int a1, unsigned int a2, struct _IO_RESOURCE_DESCRIPTOR *a3, char *a4)
{
  char v4; // di
  __int64 v5; // rsi
  __int64 v6; // r10
  struct _IO_RESOURCE_DESCRIPTOR *v8; // r11
  __int64 result; // rax
  UCHAR Type; // dl
  int v11; // eax
  __int64 v12; // rcx
  ULONGLONG v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rax
  __int16 v17; // ax

  v4 = 0;
  v5 = a2;
  v6 = a1;
  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) == 0 )
  {
    result = 0LL;
    *(_WORD *)&a3->Option = 0;
    a3->Flags = 0;
    return result;
  }
  if ( (a1 & 1) != 0 )
  {
    a3->Type = 1;
    v17 = 305;
    Type = 1;
LABEL_23:
    a3->Flags = v17;
    goto LABEL_7;
  }
  a3->Type = 3;
  a3->Flags = 128;
  Type = 3;
  if ( (a1 & 8) != 0 )
  {
    v17 = 132;
    goto LABEL_23;
  }
LABEL_7:
  a3->ShareDisposition = 1;
  if ( Type == 3 && (a1 & 6) == 4 )
  {
    v13 = sub_1C0004560(v5, a1);
    Type = 3;
    v14 = v15;
  }
  else
  {
    v11 = -4;
    if ( (a1 & 1) == 0 )
      v11 = -16;
    v12 = a1 & v11;
    v13 = (unsigned int)-(int)v12;
    if ( ((v13 - 1) & v13) != 0 )
    {
      v13 = 4LL;
      if ( (v12 | 4) != v12 )
      {
        do
          v13 *= 2LL;
        while ( (v13 | v12) != v12 );
        Type = v8->Type;
      }
    }
    v14 = v6;
    if ( ((Type - 3) & 0xFB) != 0 )
      goto LABEL_18;
  }
  v16 = v14 & 6;
  if ( v16 == 4 )
  {
    v4 = 1;
    v14 |= v5 << 32;
  }
  else if ( v16 == 2 )
  {
    v14 &= 0xFFFFFu;
  }
LABEL_18:
  if ( RtlIoEncodeMemIoResource(v8, Type, v13, v13, 0LL, v14 | (v13 - 1)) < 0 )
    return 3221225473LL;
  if ( a4 )
    *a4 = v4;
  return 0LL;
}
