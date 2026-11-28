/*
 * XREFs of ??1?$unique_ptr@UConfig@ConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@UConfig@ConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009E750
 * Callers:
 *     _Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer_::_1_::dtor$2 @ 0x1800D28A9 (_Microsoft--Diagnostics--ConditionalTimer--ConditionalTimer_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer::Config>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x18);
}
