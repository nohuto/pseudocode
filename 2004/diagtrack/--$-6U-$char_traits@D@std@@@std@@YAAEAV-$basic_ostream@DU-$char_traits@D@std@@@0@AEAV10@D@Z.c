/*
 * XREFs of ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18001F894
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800A4300 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x18001F43C (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x18001F544 (--1_Sentry_base@-$basic_istream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::operator<<<std::char_traits<char>>(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]
  unsigned int v14; // [rsp+48h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v14 = 0;
  std::ostream::sentry::sentry(&v11, a1);
  if ( v12 )
  {
    if ( std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) > 1 )
      v3 = std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) - 1;
    else
      v3 = 0LL;
    try
    {
      if ( (std::ios_base::flags((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) & 0x1C0) == 0x40 )
      {
LABEL_7:
        v5 = std::ios::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
        if ( (unsigned int)std::streambuf::sputc(v5, 0LL) == -1 )
          v2 = 4;
        while ( 1 )
        {
          v14 = v2;
          if ( v2 || v3 <= 0 )
            break;
          v7 = std::ios::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          LOBYTE(v8) = std::ios::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          --v3;
          v2 = 4 * ((unsigned int)std::streambuf::sputc(v7, v8) == -1);
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v3 <= 0 )
            goto LABEL_7;
          v9 = std::ios::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          LOBYTE(v10) = std::ios::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          --v3;
          v2 = 4 * ((unsigned int)std::streambuf::sputc(v9, v10) == -1);
          v14 = v2;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v4) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v4);
      v1 = a1;
      v2 = v14;
    }
  }
  std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), 0LL);
  std::ios::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v2, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v11);
  std::istream::_Sentry_base::~_Sentry_base((__int64)&v11);
  return v1;
}
