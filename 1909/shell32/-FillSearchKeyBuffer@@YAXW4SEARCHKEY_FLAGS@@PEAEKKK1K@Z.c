/*
 * XREFs of ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z @ 0x1805381A8
 * Callers:
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x180537E24 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall FillSearchKeyBuffer(
        char a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned __int64 v7; // rax
  int v8; // ebp
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned int v15; // ebx
  char v16; // cl
  int v17; // edx
  char v18; // r9
  _BYTE *v19; // r8
  char v20; // cl
  unsigned int v21; // r8d
  __int64 v22; // rcx
  int v23; // r9d
  char v24; // dl
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF

  v7 = (unsigned __int64)&retaddr;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v15 = a4;
  while ( (unsigned int)v9 < a7 )
  {
    if ( v15 >= a3 )
      break;
    if ( (unsigned int)v10 >= a3 )
      break;
    v16 = *(_BYTE *)(v10 + a2);
    if ( v16 == 1 )
      break;
    if ( (unsigned __int8)(v16 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(v16 + 64) <= 0x2Fu )
    {
      v17 = 3;
      v18 = 0;
    }
    else
    {
      v17 = 2;
      v18 = 1;
    }
    LODWORD(v7) = v8 + 1;
    if ( !v18 )
      LODWORD(v7) = v8;
    v8 = v7;
    if ( (unsigned int)v9 < a7 )
    {
      v19 = (_BYTE *)(a6 + (unsigned int)v9);
      do
      {
        if ( (unsigned int)v10 >= a3 )
          break;
        if ( !v17 )
          break;
        v9 = (unsigned int)(v9 + 1);
        *v19 = *(_BYTE *)(v10 + a2);
        v10 = (unsigned int)(v10 + 1);
        ++v19;
        --v17;
      }
      while ( (unsigned int)v9 < a7 );
    }
    if ( (a1 & 4) != 0 && v18 )
    {
      if ( (unsigned int)v9 >= a7 )
        break;
      LOBYTE(v7) = v15;
      v20 = *(_BYTE *)(v15 + a2);
      if ( (a1 & 1) == 0 )
      {
        if ( v20 == 1 )
        {
          *(_BYTE *)(v9 + a6) = 2;
        }
        else
        {
          *(_BYTE *)(v9 + a6) = v20;
          ++v15;
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
  }
  if ( (a1 & 4) != 0 && (a1 & 1) != 0 )
  {
    v21 = a5;
    v22 = 0LL;
    LOBYTE(v7) = v8 - a5;
    v23 = v8 - a5 + a4 - 1;
    while ( (unsigned int)v22 < a7 )
    {
      if ( v21 >= a3 || !v8 )
        break;
      v24 = *(_BYTE *)(v22 + a6);
      if ( (unsigned __int8)(v24 + 87) <= 6u || (a1 & 2) != 0 && (unsigned __int8)(v24 + 64) <= 0x2Fu )
        LODWORD(v7) = 3;
      else
        LODWORD(v7) = 2;
      v22 = (unsigned int)(v7 + v22);
      if ( (unsigned int)v7 < 3 )
      {
        if ( (unsigned int)v22 < a7 )
        {
          if ( v23 )
          {
            --v23;
            LOBYTE(v7) = 2;
          }
          else
          {
            v7 = v21--;
            LOBYTE(v7) = *(_BYTE *)(v7 + a2);
          }
          *(_BYTE *)(v22 + a6) = v7;
          v22 = (unsigned int)(v22 + 1);
        }
        --v8;
      }
    }
  }
  return v7;
}
