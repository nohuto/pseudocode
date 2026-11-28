/*
 * XREFs of ??1_Fac_tidy_reg_t@std@@QEAA@XZ @ 0x180004F6C
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x180037EA0 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(std::_Fac_tidy_reg_t *this)
{
  _QWORD **v1; // rbx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  while ( 1 )
  {
    v1 = (_QWORD **)qword_1803446B0;
    if ( !qword_1803446B0 )
      break;
    qword_1803446B0 = *(void **)qword_1803446B0;
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD *))(*v1[1] + 16LL))(v1[1]);
    if ( v2 )
      (**v2)(v2, 1LL);
    operator delete(v1, (const struct std::nothrow_t *)0x10);
  }
}
