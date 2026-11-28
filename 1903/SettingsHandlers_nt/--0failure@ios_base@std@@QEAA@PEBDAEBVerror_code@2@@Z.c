/*
 * XREFs of ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x1800B7134
 * Callers:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800CC8B8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18000BB20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x180019CAC (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

// Hidden C++ exception states: #wind=1
std::ios_base::failure *__fastcall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        char *a2,
        const struct std::error_code *a3)
{
  __int128 v5; // xmm6
  char *v6; // rax
  char *v8[2]; // [rsp+20h] [rbp-58h] BYREF
  void *v9[4]; // [rsp+30h] [rbp-48h] BYREF

  v8[1] = (char *)-2LL;
  v8[0] = (char *)this;
  std::string::string(v9, a2);
  v5 = *(_OWORD *)a3;
  v6 = (char *)v9;
  if ( v9[3] >= (void *)0x10 )
    v6 = (char *)v9[0];
  v8[0] = v6;
  exception::exception(this, (const char *const *)v8);
  *(_QWORD *)this = &std::system_error::`vftable';
  *(_OWORD *)((char *)this + 24) = v5;
  std::string::_Tidy(v9, 1, 0LL);
  *(_QWORD *)this = &std::system_error::`vftable';
  return this;
}
