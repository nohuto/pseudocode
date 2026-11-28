/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QAEAAV01@G@Z @ 0x6999E975
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@AAV12@@Z @ 0x6999E769 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@AAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QAE@XZ @ 0x6999E927 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x699A81F7 (__EH_prolog3_catch.c)
 */

char *__thiscall std::basic_ostream<unsigned short>::operator<<(char *this, int a2)
{
  int v3; // ebx
  __int64 v4; // kr00_8
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  unsigned __int16 v9; // ax
  bool v10; // cf
  int v11; // eax
  int v12; // eax
  int i; // ecx
  int v14; // eax
  int v15; // ecx
  unsigned __int16 v16; // ax
  int v18; // [esp+10h] [ebp-2Ch] BYREF
  char v19; // [esp+14h] [ebp-28h]
  int v20; // [esp+18h] [ebp-24h]
  char *v21; // [esp+1Ch] [ebp-20h]
  int v22; // [esp+20h] [ebp-1Ch]
  int v23; // [esp+24h] [ebp-18h]
  int v24; // [esp+28h] [ebp-14h]
  int v25; // [esp+38h] [ebp-4h]

  v21 = this;
  v3 = 0;
  v22 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(&v18, (int)this);
  v25 = 0;
  if ( v19 )
  {
    if ( std::ios_base::width((std::ios_base *)&this[*(_DWORD *)(*(_DWORD *)this + 4)]) > 1 )
    {
      v4 = std::ios_base::width((std::ios_base *)&this[*(_DWORD *)(*(_DWORD *)this + 4)]) - 1;
      v23 = HIDWORD(v4);
      v24 = v4;
    }
    else
    {
      v24 = 0;
      v23 = 0;
    }
    LOBYTE(v25) = 1;
    if ( (std::ios_base::flags((std::ios_base *)&this[*(_DWORD *)(*(_DWORD *)this + 4)]) & 0x1C0) == 0x40 )
    {
LABEL_14:
      v11 = std::basic_ios<unsigned short>::rdbuf(&this[*(_DWORD *)(*(_DWORD *)this + 4)]);
      if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v11, 44) == 0xFFFF )
      {
        v3 = 4;
        v22 = 4;
      }
      v12 = v24;
      for ( i = v23; !v3 && i >= 0 && (i > 0 || v12); v23 = i )
      {
        v14 = std::basic_ios<unsigned short>::rdbuf(&this[*(_DWORD *)(*(_DWORD *)this + 4)]);
        v15 = *(_DWORD *)this;
        v20 = v14;
        v16 = std::basic_ios<unsigned short>::fill(&this[*(_DWORD *)(v15 + 4)]);
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v20, v16) == 0xFFFF )
        {
          v3 = 4;
          v22 = 4;
        }
        v10 = v24 != 0;
        v12 = --v24;
        i = v10 + v23 - 1;
      }
    }
    else
    {
      v5 = v24;
      v6 = v23;
      while ( !v3 )
      {
        if ( v6 < 0 || v6 <= 0 && !v5 )
          goto LABEL_14;
        v7 = std::basic_ios<unsigned short>::rdbuf(&this[*(_DWORD *)(*(_DWORD *)this + 4)]);
        v8 = *(_DWORD *)this;
        v20 = v7;
        v9 = std::basic_ios<unsigned short>::fill(&this[*(_DWORD *)(v8 + 4)]);
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v20, v9) == 0xFFFF )
        {
          v3 = 4;
          v22 = 4;
        }
        v10 = v24 != 0;
        v5 = --v24;
        v6 = v10 + v23 - 1;
        v23 = v6;
      }
    }
    v25 = 0;
  }
  std::ios_base::width((std::ios_base *)&this[*(_DWORD *)(*(_DWORD *)this + 4)], 0LL);
  std::basic_ios<unsigned short>::setstate(&this[*(_DWORD *)(*(_DWORD *)this + 4)], v3, 0);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v18);
  return this;
}
