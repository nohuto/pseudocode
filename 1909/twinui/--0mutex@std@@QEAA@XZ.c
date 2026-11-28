/*
 * XREFs of ??0mutex@std@@QEAA@XZ @ 0x1802347FC
 * Callers:
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180238A20 (--0ShadingEngine@@QEAA@XZ.c)
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800B1CC0 (-_Throw_C_error@std@@YAXH@Z.c)
 */

std::mutex *__fastcall std::mutex::mutex(std::mutex *this)
{
  _RTL_CRITICAL_SECTION *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rdi

  *(_QWORD *)this = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    InitializeCriticalSectionEx(v2, 0xFA0u, 0);
    *(_QWORD *)this = v3;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  return this;
}
