/*
 * XREFs of ??0failure@ios_base@std@@QEAA@PEBDAEBVerror_code@2@@Z @ 0x180216018
 * Callers:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x18021E738 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18007B778 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::ios_base::failure::failure(
        std::ios_base::failure *this,
        const char *_Message,
        const std::error_code *_Errcode)
{
  std::error_code v5; // xmm6
  std::string *Ptr; // rax
  const char *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  std::string v8; // [rsp+30h] [rbp-48h] BYREF

  v7[1] = (const char *)-2LL;
  v7[0] = (const char *)this;
  std::string::string(&v8, _Message);
  v5 = *_Errcode;
  Ptr = &v8;
  if ( v8._Myres >= 0x10 )
    Ptr = (std::string *)v8._Bx._Ptr;
  v7[0] = (const char *)Ptr;
  exception::exception(this, v7);
  this->__vftable = (std::ios_base::failure_vtbl *)std::system_error::`vftable';
  this->_Mycode = v5;
  std::string::_Tidy(&v8, 1, 0LL);
  this->__vftable = (std::ios_base::failure_vtbl *)std::system_error::`vftable';
}
