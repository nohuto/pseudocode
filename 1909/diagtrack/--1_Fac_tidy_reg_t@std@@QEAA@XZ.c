/*
 * XREFs of ??1_Fac_tidy_reg_t@std@@QEAA@XZ @ 0x18000506C
 * Callers:
 *     std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x180039040 (std--_dynamic_atexit_destructor_for___Fac_tidy_reg__.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(std::_Fac_tidy_reg_t *this)
{
  _QWORD **v1; // rbx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  while ( 1 )
  {
    v1 = (_QWORD **)qword_180385B30;
    if ( !qword_180385B30 )
      break;
    qword_180385B30 = *(void **)qword_180385B30;
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD *))(*v1[1] + 16LL))(v1[1]);
    if ( v2 )
      (**v2)(v2, 1LL);
    operator delete(v1, 0x10uLL);
  }
}
