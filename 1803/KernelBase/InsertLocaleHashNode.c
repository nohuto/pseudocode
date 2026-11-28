/*
 * XREFs of InsertLocaleHashNode @ 0x18000B4E8
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18000B3DC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180044308 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     GetNameHashValue @ 0x18000C938 (GetNameHashValue.c)
 *     NlsCompareInvariantNoCase @ 0x18000EA80 (NlsCompareInvariantNoCase.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 */

unsigned int *__fastcall InsertLocaleHashNode(unsigned int *a1)
{
  __int64 NameHashValue; // rsi
  __int64 v3; // r11
  __int64 i; // rdi
  volatile __int64 *v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v11; // ecx

  NameHashValue = (unsigned int)GetNameHashValue(*((_QWORD *)a1 + 3));
  for ( i = *((_QWORD *)qword_18023F510 + NameHashValue); i; i = *(_QWORD *)(i + 88) )
  {
    if ( !(unsigned int)NlsCompareInvariantNoCase(*(_QWORD *)(i + 24), *((_QWORD *)a1 + 3), 85LL) )
      return a1;
    v3 = i;
  }
  *((_QWORD *)a1 + 11) = 0LL;
  if ( v3 )
    v5 = (volatile __int64 *)(v3 + 88);
  else
    v5 = (volatile __int64 *)((char *)qword_18023F510 + 8 * NameHashValue);
  _InterlockedExchange64(v5, (__int64)a1);
  if ( (*(_WORD *)a1 & 0x3FF) != 0 || (unsigned int)IsTransientLcid(*a1) )
  {
    v6 = *a1;
    v7 = ((unsigned __int8)v6 ^ (unsigned __int8)((v6 ^ (v6 >> 7)) >> 7)) & 0x7F;
    v8 = *((_QWORD *)P + v7);
    v9 = v8;
    if ( v8 )
    {
      while ( *(_DWORD *)v9 != (_DWORD)v6 )
      {
        v8 = v9;
        v9 = *(_QWORD *)(v9 + 80);
        if ( !v9 )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      *((_QWORD *)a1 + 10) = 0LL;
      if ( v8 )
        _InterlockedExchange64((volatile __int64 *)(v8 + 80), (__int64)a1);
      else
        _InterlockedExchange64((volatile __int64 *)P + v7, (__int64)a1);
    }
  }
  else if ( !gpOneCustomHashNode && v11 == 3072 )
  {
    gpOneCustomHashNode = (__int64)a1;
  }
  return a1;
}
