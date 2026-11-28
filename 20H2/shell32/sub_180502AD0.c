/*
 * XREFs of sub_180502AD0 @ 0x180502AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180503444 @ 0x180503444 (sub_180503444.c)
 *     sub_1805035AC @ 0x1805035AC (sub_1805035AC.c)
 */

__int64 __fastcall sub_180502AD0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // r8d
  _QWORD *v14; // rcx
  unsigned __int16 *v15; // rax
  int v16; // r10d
  int v17; // r9d

  if ( *(_BYTE *)(a1 + 44) )
  {
    v8 = 0;
  }
  else
  {
    v8 = sub_180503444();
    if ( v8 < 0 )
      return (unsigned int)v8;
  }
  sub_1800B14A0(a1 + 248);
  *(_DWORD *)(a1 + 192) = a4;
  v9 = *(_QWORD *)(a1 + 120);
  if ( !v9 )
    goto LABEL_23;
  v10 = (unsigned __int16 *)a3;
  v11 = v9 - a3;
  do
  {
    v12 = *(unsigned __int16 *)((char *)v10 + v11);
    v13 = *v10 - v12;
    if ( v13 )
      break;
    ++v10;
  }
  while ( v12 );
  if ( v13 )
  {
LABEL_23:
    v8 = sub_180064BA0(a1 + 120, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v14 = (_QWORD *)(a1 + 144);
      if ( a2 )
      {
        if ( !*v14 )
          goto LABEL_16;
        v15 = (unsigned __int16 *)a2;
        do
        {
          v16 = *(unsigned __int16 *)((char *)v15 + *v14 - a2);
          v17 = *v15 - v16;
          if ( v17 )
            break;
          ++v15;
        }
        while ( v16 );
        if ( v17 )
LABEL_16:
          v8 = sub_180064BA0((__int64)v14, a2, 0xFFFFFFFFFFFFFFFFuLL);
      }
      else
      {
        sub_1800B14A0((__int64)v14);
      }
      if ( v8 >= 0 )
        return (unsigned int)sub_1805035AC(a1);
    }
  }
  return (unsigned int)v8;
}
