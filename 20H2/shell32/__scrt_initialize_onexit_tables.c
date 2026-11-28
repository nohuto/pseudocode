/*
 * XREFs of __scrt_initialize_onexit_tables @ 0x180111CA0
 * Callers:
 *     __scrt_dllmain_before_initialize_c @ 0x180111B2C (__scrt_dllmain_before_initialize_c.c)
 *     ?__scrt_initialize_thread_safe_statics@@YAHXZ @ 0x180111F70 (-__scrt_initialize_thread_safe_statics@@YAHXZ.c)
 * Callees:
 *     __scrt_fastfail @ 0x18011248C (__scrt_fastfail.c)
 *     ?__uncaught_exception@@YA_NXZ @ 0x18011280C (-__uncaught_exception@@YA_NXZ.c)
 *     _o__initialize_onexit_table @ 0x18011297E (_o__initialize_onexit_table.c)
 */

char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  int v2; // eax

  if ( !byte_1806D6270 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5LL);
      JUMPOUT(0x180111D4FLL);
    }
    LOBYTE(v2) = __uncaught_exception();
    if ( !v2 || a1 )
    {
      qword_1806D6240 = _security_cookie ^ __ROR8__(-1LL, 64 - ((unsigned __int8)_security_cookie & 0x3Fu));
      qword_1806D6248 = qword_1806D6240;
      qword_1806D6250 = qword_1806D6240;
      qword_1806D6258 = qword_1806D6240;
      qword_1806D6260 = qword_1806D6240;
      qword_1806D6268 = qword_1806D6240;
    }
    else if ( (unsigned int)o__initialize_onexit_table(&qword_1806D6240)
           || (unsigned int)o__initialize_onexit_table(&qword_1806D6258) )
    {
      return 0;
    }
    byte_1806D6270 = 1;
  }
  return 1;
}
