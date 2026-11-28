/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801CDEB0
 * Callers:
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801CE240 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatExW(unsigned __int16 *a1, __int64 a2, char *a3, unsigned __int16 **a4)
{
  __int64 v5; // r9
  unsigned __int16 *v7; // rax
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  __int64 v12; // r8
  char *v13; // r11
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

  v5 = 436LL;
  v7 = a1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v9 = 436 - v5;
  else
    v9 = 0LL;
  if ( v5 )
  {
    v10 = 436 - v9;
    v11 = &a1[v9];
    result = 0LL;
    if ( (unsigned __int64)(436 - v9) > 1 )
    {
      v12 = 2147483646 - v10;
      v13 = (char *)(a3 - (char *)v11);
      do
      {
        if ( !(v12 + v10) )
          break;
        v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v11++ = v14;
        --v10;
      }
      while ( v10 );
      v15 = v11 - 1;
      if ( v10 )
        v15 = v11;
      *v15 = 0;
      return v10 == 0 ? 0x8007007A : 0;
    }
    else if ( *(_WORD *)a3 )
    {
      return a1 != 0LL ? -2147024774 : -2147024809;
    }
  }
  return result;
}
