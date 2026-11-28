/*
 * XREFs of ??$?6GU?$char_traits@G@std@@@std@@YGAAV?$basic_ostream@GU?$char_traits@G@std@@@0@AAV10@PBG@Z @ 0x6999E2B5
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E769 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x6999E927 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x699A81F7 (__EH_prolog3_catch.c)
 */

int *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(int *a1, _WORD *a2)
{
  _WORD *v3; // ecx
  int v4; // ebx
  _WORD *v5; // edx
  int v7; // eax
  __int64 v8; // kr00_8
  int v9; // eax
  int i; // ecx
  int v11; // eax
  int v12; // ecx
  unsigned __int16 v13; // ax
  bool v14; // cf
  int v15; // eax
  int v16; // edx
  int v17; // eax
  int j; // ecx
  int v19; // eax
  int v20; // ecx
  unsigned __int16 v21; // ax
  _BYTE v23[8]; // [esp+10h] [ebp-34h] BYREF
  int v24; // [esp+18h] [ebp-2Ch]
  int v25; // [esp+1Ch] [ebp-28h]
  int *v26; // [esp+20h] [ebp-24h]
  int v27; // [esp+24h] [ebp-20h]
  int v28; // [esp+28h] [ebp-1Ch]
  int v29; // [esp+2Ch] [ebp-18h]
  int v30; // [esp+30h] [ebp-14h]
  int v31; // [esp+40h] [ebp-4h]

  v24 = (int)a2;
  v26 = a1;
  v3 = a2;
  v4 = 0;
  v27 = 0;
  v5 = a2 + 1;
  while ( *v3++ )
    ;
  v7 = *a1;
  v28 = v3 - v5;
  if ( std::ios_base::width((std::ios_base *)((char *)a1 + *(_DWORD *)(v7 + 4))) <= 0
    || std::ios_base::width((std::ios_base *)((char *)a1 + *(_DWORD *)(*a1 + 4))) <= (unsigned int)v28 )
  {
    v30 = 0;
    v29 = 0;
  }
  else
  {
    v8 = std::ios_base::width((std::ios_base *)((char *)a1 + *(_DWORD *)(*a1 + 4))) - (unsigned int)v28;
    v29 = HIDWORD(v8);
    v30 = v8;
  }
  std::basic_ostream<unsigned short>::sentry::sentry(a1);
  v31 = 0;
  if ( v23[4] )
  {
    LOBYTE(v31) = 1;
    if ( (std::ios_base::flags((std::ios_base *)((char *)a1 + *(_DWORD *)(*a1 + 4))) & 0x1C0) != 0x40 )
    {
      v9 = v30;
      for ( i = v29; i >= 0 && (i > 0 || v9); v29 = i )
      {
        v11 = std::basic_ios<unsigned short>::rdbuf((char *)a1 + *(_DWORD *)(*a1 + 4));
        v12 = *a1;
        v25 = v11;
        v13 = std::basic_ios<unsigned short>::fill((char *)a1 + *(_DWORD *)(v12 + 4));
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v25, v13) == 0xFFFF )
          goto LABEL_24;
        v14 = v30 != 0;
        v9 = --v30;
        i = v14 + v29 - 1;
      }
    }
    v15 = std::basic_ios<unsigned short>::rdbuf((char *)a1 + *(_DWORD *)(*a1 + 4));
    if ( std::basic_streambuf<unsigned short>::sputn(v15, v24, v28, 0) != v28 || v16 )
    {
LABEL_24:
      v4 = 4;
      v27 = 4;
    }
    else
    {
      v17 = v30;
      for ( j = v29; j >= 0 && (j > 0 || v17); v29 = j )
      {
        v19 = std::basic_ios<unsigned short>::rdbuf((char *)a1 + *(_DWORD *)(*a1 + 4));
        v20 = *a1;
        v24 = v19;
        v21 = std::basic_ios<unsigned short>::fill((char *)a1 + *(_DWORD *)(v20 + 4));
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v24, v21) == 0xFFFF )
          goto LABEL_24;
        v14 = v30 != 0;
        v17 = --v30;
        j = v14 + v29 - 1;
      }
    }
    std::ios_base::width((std::ios_base *)((char *)a1 + *(_DWORD *)(*a1 + 4)), 0LL);
    v31 = 0;
  }
  else
  {
    v4 = 4;
  }
  std::basic_ios<unsigned short>::setstate((char *)a1 + *(_DWORD *)(*a1 + 4), v4, 0);
  std::basic_ostream<unsigned short>::sentry::~sentry(v23);
  return a1;
}
