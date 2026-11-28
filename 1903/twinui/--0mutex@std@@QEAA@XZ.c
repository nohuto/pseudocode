/*
 * XREFs of ??0mutex@std@@QEAA@XZ @ 0x180235B6C
 * Callers:
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180239D90 (--0ShadingEngine@@QEAA@XZ.c)
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20 (-_Throw_C_error@std@@YAXH@Z.c)
 */

void __fastcall std::mutex::mutex(std::mutex *this)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  _Mtx_internal_imp_t *v3; // rdi

  this->_Mtx = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v3 = (_Mtx_internal_imp_t *)v2;
  if ( v2 )
  {
    InitializeCriticalSectionEx(v2, 0xFA0u, 0);
    this->_Mtx = v3;
  }
  else
  {
    std::_Throw_C_error(1);
  }
}
